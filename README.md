# personal-halma

Finds the shortest possible game of Halma for a given board and army size, and
proves that nothing shorter exists.

- [The game](#the-game)
- [How the search works](#how-the-search-works)
- [Installing](#installing)
- [Running](#running)
- [Finding the minimal solution](#finding-the-minimal-solution)
- [Monitoring a running search](#monitoring-a-running-search)
- [Options](#options)
- [Output](#output)
- [Source layout](#source-layout)

## The game

Two armies of the same size, blue and red, start in opposite corners of a board.
The players cooperate: the question is not who wins, but how few moves are
needed, counting both players together, until blue fills the red starting base.
Red does not have to reach the blue base, it only has to be out of the way.

![Start position and a possible end position on a 9x9 board](docs/start.svg)

A turn moves one piece of your own colour, either

- one **step** to a free neighbouring square, or
- a chain of one or more **jumps**, each over an adjacent piece of either colour
  to the free square directly behind it. Jumped pieces stay on the board.

![A step and a chain of two jumps](docs/moves.svg)

Which squares count as neighbours depends on the ruleset (`-r`):

![Directions of rulesets 4, 6 and 8](docs/directions.svg)

| Ruleset | Directions for steps and jumps |
|---|---|
| `-r 4` | Orthogonal only. |
| `-r 6` (default) | Orthogonal plus one diagonal, as on a hexagonal board. |
| `-r 8` | Orthogonal and both diagonals. |

Further rules:

- A player may pass. With `-P` passing is not allowed.
- Pieces may enter and leave both bases freely.
- Blue always makes the last move.

## How the search works

One run answers one question: **is there a game of exactly N moves?** N odd means
blue starts, N even means red starts. Because passing is allowed, "no solution
in N moves" also rules out every shorter game.

Positions are explored breadth first, one move at a time. Every distinct
placement of one army gets a number. For each blue army the program stores the
set of red armies it occurs with, plus one bit for mirroring over the board
diagonal. When a game is found, the program searches backwards to reconstruct
all its moves.

Positions from which the goal cannot be reached in the remaining moves are
thrown away (pruned). There are two kinds of pruning rules:

| Kind | Switched on | Based on | A "no solution" is |
|---|---|---|---|
| Built-in | Always | What blue provably still needs: distance, slide parity, squares of the red base that can no longer be filled or vacated | A proof, apart from the [known limitations](#known-limitations) |
| Optional | With an option | Plausible assumptions about how short games look | Not a proof |

A game that is found is always a real game, whatever rules are on. Wrong pruning
can only make a reported minimum too high.

### Known limitations

Some built-in rules can discard a game that does exist:

- If the base contains squares that cannot be entered or left in one step or
  jump (from 6 pieces for rulesets 4 and 6, from 13 for ruleset 8), games that
  end with a step into the red base can be missed.
- With ruleset 8, or an army that is not triangular (3, 6, 10, 15, ...), two
  steps into the red base that together keep the parity balance can be missed.
- The distance bound can be too high in rare positions, seen only with
  ruleset 4 far from any shortest game.

## Installing

The program is developed for Linux on x86-64. You need `git`, `make` and a C++17
compiler (`g++`). `ccache` and `perl` (for the helper scripts) are optional. On
Debian or Ubuntu:

    sudo apt install git make g++

Then:

    git clone https://github.com/thospel/personal-halma.git
    cd personal-halma
    make CXX=g++

Plain `make` also works if `ccache` is installed. The build must be done in a git
checkout, because the commit is embedded in the binary. It uses
`-Ofast -march=native`, so the binary is tied to the CPU type of the build
machine. Uncomment `SANITIZE=...` or `LIBS_MALLOC=...` in the `Makefile` for
sanitizers or tcmalloc.

## Running

    ./halma [options] [N]

Run it from the top of the checkout, since reports are written to the
`attempts/`, `solutions/` and `failures/` directories. `N` is the number of
moves to test. Without it the program uses its own lower bound, which it prints
as `Minimum possible number of moves`.

For example, a 6x6 board with armies of 6 and the default ruleset:

    ./halma -x 6 -a 6 19

The defaults are a 9x9 board, armies of 10 and ruleset 6.

## Finding the minimal solution

A minimum M is established in two parts:

1. **Disprove** every game of fewer than M moves, using only the built-in rules.
   One run with N = M-1 is enough, because it covers all smaller counts. (With
   `-P` it does not, and every count has to be disproved separately.)
2. **Find** a game of M moves. Here any optional rule may be used, since a game
   that is found is a real game. If nothing is found with optional rules, that
   proves nothing.

```mermaid
flowchart TD
    A["Run ./halma without N to get the lower bound L"] --> B["N = L"]
    B --> C["./halma -A ... N<br/>(no optional rules)"]
    C -->|no solution| D["N = N + 1"]
    D --> C
    C -->|Solution!| E["The minimum is N"]
```

Counting up from the lower bound does both parts at once:

    for n in 15 16 17 18 19; do
        ./halma -A -x 6 -a 6 $n
    done

Here 15 is the lower bound, 15 to 18 print `no solution` and 19 prints
`Solution!`, so the minimum is 19. `-A` stores the reports in `failures/` and
`solutions/`. Stop at the first solution: a run with N far above the minimum has
many spare moves, so little gets pruned and it takes very much longer.

For large configurations, where each run is expensive, start from the other
side:

```mermaid
flowchart TD
    A["Find some game quickly with optional rules<br/>(-j, -u, -s, -c ...): it has U moves"] --> B["./halma -A ... U-1<br/>(no optional rules)"]
    B -->|no solution| C["The minimum is U"]
    B -->|Solution!| D["U = length of the new game"]
    D --> B
```

For example `./halma -x 6 -a 6 -j 19` finds a game with blue jumps restricted,
and `./halma -A -x 6 -a 6 18` then proves that 19 is minimal.

## Monitoring a running search

After each move of the search one line is printed:

          set 29 (vm, no heuristics)
          0 s, set 28,             15 boards,             8 armies (     134/     160 MB)
          0 s, set 27,            113 boards,             8 armies (     134/     160 MB)

The columns are the seconds this step took, the number of moves still to go, the
number of positions ("boards") after the step, the number of distinct armies
of the side that moved, and the memory in MB (allocated by the search / used by
the process). The number of boards typically grows, peaks and shrinks again;
memory at the peak decides whether a run is feasible. The search ends with
`no solution` when all moves are used up or no positions are left.

To keep the output of a long run and watch it:

    ./halma -x 9 30 > run.log &
    tail -f run.log

A step can take a long time. Signals make the program report or adjust while it
runs; the process id is printed as `Pid:` at the start.

| Command | Effect |
|---|---|
| `kill -SYS pid` | Print progress inside the current step: the blue army being processed, the boards still to process and the boards produced so far. |
| `kill -STKFLT pid` | Switch a detailed memory report on or off. It is printed with each progress report and after each step. |
| `kill -USR1 pid`, `kill -USR2 pid` | Use one thread less or one more. |
| `kill -INT pid` (or Ctrl-C) | Stop cleanly. A report of the steps done is written to `attempts/`. |

`-S` adds statistics to every step, such as CPU use and hit rates, and `-v`
prints verbose output, which is only practical for tiny boards.

For big runs the program may run out of memory mappings; the limit can be raised
with `sudo sysctl vm.max_map_count=1000000`. Warnings about that limit or about
raising a resource limit are harmless for small runs.

## Options

Board and rules:

| Option | Meaning |
|---|---|
| `-x n`, `-y n` | Board width and height (at most 16 each). If only one is given the board is square. |
| `-a n` | Number of pieces per army. |
| `-r n` | Ruleset: 4, 6 or 8 directions. |
| `-P` | Passing is not allowed. This changes the game rules. |
| `-C` | Like `-P`, and also forbids moves that return to their starting square. |
| `-t n` | Number of threads. 0 (default) uses all hardware threads. |

Optional pruning rules, all off by default. A failed run with any of them (or
with `-P`) is reported in `attempts/`, not `failures/`:

| Option | Rule |
|---|---|
| `-s` | Blue steps only out of its own base or into the red base. |
| `-j` | Blue jumps only out of its own base or into the red base. |
| `-u` | Red only moves forward. |
| `-b n`, `-B n` | Red pieces spread evenly over the four square parities, with tolerance n; `-B` delays the check by n moves. |
| `-z`, `-Z` | Red (`-z`) or blue (`-Z`) may not leave the base of the opponent once it is there. |
| `-c n` | Discard red armies with a low hash value. Arbitrary, so it can discard every solution. |

Other options:

| Option | Meaning |
|---|---|
| `-A` | Write the report to `solutions/` or `failures/` instead of `attempts/`. |
| `-v` | Verbose output. |
| `-V n` | Switch verbose output on (with `-v`: off) when n moves remain to be searched. |
| `-Q n` | Stop the search when n moves remain to be searched. |
| `-i` | Skip the search. Read the final board of an N move game from standard input, in the format the program prints boards, and reconstruct the game leading to it. Needs `moves`. |
| `-S`, `-H` | Print statistics, print hash statistics. |
| `-T` | Show internal tables in the output and report. |
| `-e`, `-E` | Show an example (or a random example) position per step. |
| `-p` | Replay a game that is built into the program (only some sizes). |
| `-R file` | Write the largest red subset to a file, for study only. `subset_coder.pl` processes it. |
| `-f prefix` | Store red subsets in files starting with this prefix. |
| `-M` | Do not lock memory (`mlock`). |
| `-I` | Interactive: keep the normal scheduling policy instead of `SCHED_BATCH`. |
| `-L` | Do not change the locale. |
| `-F` | Abort on an internal error (for a core dump) instead of reporting it. |

## Output

Each run writes an HTML report with the parameters, heuristics used, machine,
timings per step, and, when a game was found, every board of the game as SVG.

- `attempts/`: reports of runs made by default (git-ignored).
- `solutions/`: reports of solved cases, e.g. `halma-X8Y8Army10Rule8_24.html`
  is 8x8, army 10, 8 directions, solved in 24 moves.
- `failures/`: reports of runs that found no game in that many moves.
- `memory.md`: a log of console output of long runs. The large runs in it use
  several GiB.

## Source layout

| File | Contents |
|---|---|
| `docs/` | Images used in this file. |
| `halma.cpp`, `halma.hpp` | Boards, armies, subsets, the search driver, option parsing, report writer. |
| `moves.cpp` | Move generation and pruning rules. Compiled once per combination of side to move (blue or red) and direction (forward search or backtracking a found game). |
| `all_moves.cpp` | Includes `moves.cpp` for those four combinations. |
| `fast_moves.cpp`, `slow_moves.cpp` | Compile `all_moves.cpp` without and with verbose and statistics support (`-v`, `-S`), so the normal build has no overhead for them. |
| `system.cpp`, `system.hpp` | Host, memory and CPU information, locking memory, scheduling. |
| `xxhash64.h`, `pdqsort.h` | Third-party hash and sort. |
| `differ.pl` | Compares the boards in the verbose output of two runs. |
| `subset_coder.pl` | Analyses the output of `-R`. |
| `malloc.pl` | Checks create/destroy pairing of board subsets in verbose output. |

## License

See `LICENSE`.
