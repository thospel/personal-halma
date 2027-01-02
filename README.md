# personal-halma

Halma is a board game in which two players race their pieces to the opposite
corner of the board, sliding and jumping over other pieces on the way. This
program does not play the game against you. It answers a puzzle about it:

> If both players work together, what is the smallest number of moves after which
> one side has completely filled the starting corner of the other?

For a given board size, number of pieces and set of allowed directions, the
program finds such a shortest game and shows it move by move. It can also
establish that no shorter game exists, by exhaustively searching all
possibilities

The program is based on the following paper, which asks the same question for
Chinese Checkers, Halma and related games. It could not have been written without
it:

> George I. Bell, [The shortest game of Chinese Checkers and related
> problems](https://arxiv.org/abs/0803.1245), *INTEGERS: Electronic Journal of
> Combinatorial Number Theory* 9 (2009), #G01

- [The puzzle](#the-puzzle)
- [Results so far](#results-so-far)
- [Installing](#installing)
- [A first run](#a-first-run)
- [Finding the shortest game](#finding-the-shortest-game)
- [Monitoring a running search](#monitoring-a-running-search)
- [Options](#options)
- [Reports](#reports)

## The puzzle

Two armies of equal size, blue and red, start in opposite corners of a
rectangular board. The squares an army starts on are called its **base**. The
game ends as soon as blue occupies every square of the red base. Red does not
have to reach the blue base. It only has to get out of the way, and it can help
by standing where blue can jump over it

![Start position and a possible end position on a 9x9 board](docs/start.svg)

The players take turns. In one move a player moves one piece of their own
colour, in one of two ways:

- **Slide**: move to a free neighbouring square
- **Jump**: leap over a neighbouring piece of either colour to the free square
  directly behind it. The same piece may continue with further jumps, and the
  whole chain counts as one move. Pieces that are jumped over stay on the board

![A slide and a chain of two jumps](docs/moves.svg)

Three rulesets determine the directions in which pieces can slide and jump:

![Directions of rulesets 4, 6 and 8](docs/directions.svg)

| Ruleset | Allowed directions |
|---|---|
| 4 | Horizontal and vertical |
| 6 | Horizontal, vertical and one of the two diagonals. This is equivalent to playing on a board of hexagons |
| 8 | Horizontal, vertical and both diagonals, as in traditional Halma |

The remaining rules are:

- The length of a game is the number of moves by blue and red **together**
- Either colour may start. Blue always makes the last move, so blue starts if the
  length is odd and red starts if it is even
- A player may pass. A pass counts as a move
- Pieces may enter and leave both bases freely

## Results so far

These are the shortest games found, with reports of the runs in this repository.
"Shorter games excluded" means that an exhaustive search for a game of one move
less found nothing

| Board | Pieces per army | Ruleset | Shortest game found | Shorter games excluded |
|---|---|---|---|---|
| 8x8 | 10 | 4 | 30 moves | yes |
| 8x8 | 10 | 8 | 24 moves | yes |
| 9x9 | 10 | 4 | 32 moves | yes |
| 9x9 | 10 | 6 | 30 moves | yes |
| 9x9 | 10 | 8 | 24 moves | yes |
| 9x9 | 15 | 6 | 36 moves | yes |
| 16x16 | 19 | 8 | 49 moves | yes |
| 16x16 | 21 | 8 | 53 moves | yes |
| 16x16 | 24 | 8 | 58 moves | not yet |

## Installing

The program is developed for Linux on x86-64 processors. You need `git`, `make`
and a C++ compiler that supports C++17, such as `g++`. On Debian or Ubuntu:

    sudo apt install git make g++

Then download and build the program:

    git clone https://github.com/thospel/personal-halma.git
    cd personal-halma
    make CXX=g++

This creates the executable `halma` in the current directory. If you have
`ccache` installed, plain `make` works too and makes repeated builds faster

Two things to be aware of:

- Build inside the git checkout, not from a downloaded archive. The build uses
  `git` to record the version in the program
- The program is optimised for the processor it is built on, and may not run on a
  different type. Build it on the machine where you want to use it

## A first run

Each run of the program answers one question: **is there a game of exactly N
moves?** You choose N, which is the last argument on the command line. This asks
for a game of 19 moves on a 6x6 board with 6 pieces per army:

    ./halma -x 6 -a 6 19

It takes about a second. The program first lists the progress of the search and
then prints `Solution!`, followed by every position of the game it found. Blue
pieces are shown as `O`, red pieces as `X` and free squares as `.`. These are the
first and last positions:

    Move 0                Move 19
    +------------+        +------------+
    |O O O . . . |        |. . . . . . |
    |O O . . . . |        |. . . . . . |
    |O . . . . . |        |. X . . X X |
    |. . . . . X |        |. . X . X O |
    |. . . . X X |        |. . . X O O |
    |. . . X X X |        |. . . O O O |
    +------------+        +------------+

Ask for 18 moves instead and the answer is `no solution`:

    ./halma -x 6 -a 6 18

Because passing is allowed, a game shorter than N can always be stretched to N
moves by adding passes at the start. So if there is no game of 18 moves, there is
no shorter one either, and 19 is the minimum for this board

The full form of the command is

    ./halma [options] [N]

Without options the program uses a 9x9 board, 10 pieces per army and ruleset 6.
Without N it uses a simple lower bound: a number of moves that every game needs
at the very least. Every run prints this bound as
`Minimum possible number of moves`

Run the program from the directory that contains this README. It writes a
[report](#reports) to a subdirectory of the current directory

## Finding the shortest game

To find the shortest game, start with N at the lower bound and increase it by one
until a game is found

### Safe and optimistic searches

The number of positions grows very quickly with the size of the board, so the
program has to discard as many of them as it can. There are two kinds of search,
which differ in what they discard:

- A **safe search** is what you get by default. It only discards positions from
  which blue cannot fill the red base in the moves that are left. If it finds no
  game, there is none
- An **optimistic search** also discards positions that merely look unpromising,
  such as those where red moves backwards. You select these extra restrictions
  with [options](#optimistic-restrictions). The search needs much less time and
  memory, but it can miss solutions. If it finds no game, that proves nothing

Any game that is found is a real game, whichever search found it. That leads to
the following division of work:

| To show that | Use |
|---|---|
| a game of N moves exists | either search |
| no game of N moves exists | a safe search |

### Small boards

If the searches fit in the memory of your computer and finish in reasonable time,
safe searches are all you need:

    for n in 15 16 17 18 19; do
        ./halma -x 6 -a 6 $n
    done

The lower bound for this board is 15. The runs for 15 to 18 end with
`no solution` and the run for 19 finds a game, so the minimum is 19

### Large boards

Searches with N well below the minimum finish quickly, but they become much
heavier as N approaches it. The heaviest is usually the safe search at the
minimum itself, which may need more memory than you have. Fortunately you can
often avoid that one, because an optimistic search is enough to find a game

So begin with safe searches from the lower bound upwards. Once they become slow,
try an optimistic search first for each N, and use the safe search only if the
optimistic one finds nothing:

```mermaid
flowchart TD
    A["Start with the first N<br/>for which a safe search is slow"] --> B["Optimistic search for N moves"]
    B -->|game found| E["N is the minimum"]
    B -->|no game found:<br/>proves nothing| C["Safe search for N moves"]
    C -->|game found| E
    C -->|no game exists| D["Increase N by 1"]
    D --> B
```

For example, on the default 9x9 board the lower bound is 27. Safe searches
quickly exclude 27 and 28 moves, and with a little more work 29:

    ./halma 27
    ./halma 28
    ./halma 29

A safe search for 30 moves is much heavier, but this optimistic search finds a
game in about a minute, using less than 500 MB of memory:

    ./halma -b 1 -s -j -u -z -Z 30

So the minimum for this board is 30

Choosing the restrictions takes some experimenting. More restrictions make the
search lighter, but also make it more likely that every solution is missed. The
[stored reports](#reports) show which ones were used for each solution. The option
`-k` needs no such choice, see [Beam searches](#beam-searches)

Do not start with an N that is far too high. The extra moves leave so much
freedom that few positions can be discarded, and the search becomes enormous

## Monitoring a running search

The search works through the game one move at a time. After each move it knows
every position that can be reached and is worth keeping, and prints a line like
these:

           set 30 (vm, no heuristics)
      0 s, set 29,              8 boards,             8 armies (     134/     160 MB)
      0 s, set 28,            120 boards,             8 armies (     134/     160 MB)
      0 s, set 27,          1,346 boards,            93 armies (     134/     160 MB)

The first line shows N and lists the optimistic restrictions in use
(`no heuristics` means a safe search). In the other lines you see, from left to
right:

| Column | Meaning |
|---|---|
| `0 s` | Time spent on this move, in seconds |
| `set 29` | Number of moves still to go. The search is finished at 0 |
| `8 boards` | Number of positions kept |
| `8 armies` | Number of different arrangements of the colour that just moved |
| `134/160 MB` | Memory allocated by the search, and total memory in use by the program |

The number of positions normally rises to a peak and then falls again. The peak
determines how much memory you need. Once the numbers are falling, the worst is
over. If they reach 0, there is no solution

For a long search, send the output to a file and follow it there:

    ./halma 30 > run.log 2>&1 &
    tail -f run.log

### Looking inside a slow move

On large boards a single move can take hours. You can ask the program for
information, or adjust it, by sending it a signal. Replace `PID` by the process
id, which is printed as `Pid:` at the start of the output

| Command | Effect |
|---|---|
| `kill -SYS PID` | Show the progress within the current move |
| `kill -USR1 PID` | Use one thread less, for example to free a processor for other work |
| `kill -USR2 PID` | Use one thread more |
| `kill -INT PID` | Stop the search and write a report of the part that was done. Ctrl-C does the same |
| `kill -STKFLT PID` | Switch detailed memory reports on or off. They are long, and appear after each move and with each progress report |

The answer to `kill -SYS` looks like this:

    Thread 0: 2026-12-28 13:09:29 +0000: Processing blue      535 (463 MB)
        3,235,780 boards ->     47,074,018 boards,        3,001 armies

Here 3,235,780 positions still have to be processed for the current move, and
those already processed have led to 47,074,018 new positions so far

### Warnings at the start

The program may warn that the maximum number of mmapped areas is low, or that it
cannot raise a resource limit. You can ignore this for small searches. If a large
search runs out of memory maps, raise the limit and start again:

    sudo sysctl vm.max_map_count=1000000

## Options

Options must come before N. `./halma --help` (or `-h`) prints a summary of all
options

### Board and rules

| Option | Meaning |
|---|---|
| `-x n`, `-y n` | Width and height of the board, at most 16. If you give only one, the board is square. Default: 9x9 |
| `-a n` | Number of pieces per army. Default: 10 |
| `-r n` | Ruleset: 4, 6 or 8. Default: 6 |

### Optimistic restrictions

All of these are off by default. Using any of them makes the search optimistic:
it can find games, but cannot prove that there are none

| Option | Restriction |
|---|---|
| `-s` | Blue may only slide if the piece starts in the blue base or ends in the red base. Blue may not slide at all while every one of the four groups of squares described below `-b` has enough blue pieces for the red base |
| `-j` | Blue may only jump if the piece starts in the blue base or ends in the red base |
| `-u` | Red may only move forward, towards the blue corner. Red may move freely inside the blue base |
| `-z` | A red piece that has reached the blue base may not leave it |
| `-Z` | A blue piece that has reached the red base may not leave it |
| `-w n` | A red piece that lands outside both bases must be at most `n` squares from the corridor; see below. A smaller `n` is stricter |
| `-W` | A red piece that lands outside both bases must be on or next to (also diagonally) the bridge; see below |
| `-b n` | Keep the red army balanced; see below. A smaller `n` is stricter, and 0 is the strictest |
| `-B n` | Apply the restriction of `-b` later (positive `n`) or earlier (negative `n`) in the game |
| `-c n` | Discard an arbitrary part of the red arrangements after each move: a fraction of about n / 2<sup>32</sup>. For example, `-c 0x80000000` discards half of them |
| `-P` | Players may not pass |
| `-C` | Like `-P`, and a chain of jumps may not end where it started |

About `-w`: the corridor is a straight line between the two bases. Take all pairs
of a blue base square and a red base square that are as close together as
possible, counting a diagonal step as one step. The line joins the average of the
blue squares in these pairs with the average of their red squares. The distance
to the line is counted along a row or a column, whichever crosses the line more
steeply. On a square board the line is the diagonal through both bases

About `-W`: the bridge is made of the free squares outside both bases that can be
reached by jumping, over the pieces on the board, from the blue base as well as
from the red base. There is no restriction while no chain of jumps leads from the
blue base to the red base

Only `-P` and `-C` restrict turns that leave the board unchanged. The other options
always allow a pass

About `-b`: a jump always moves a piece by two squares, so it never changes
whether the piece is in an odd or even column, or in an odd or even row. This
divides the squares into four groups, and a piece can only change group by
sliding. With `-b n` the number of red pieces in each group may differ from an
equal division by at most `n`. The restriction is looser early in the game and
tightens towards the end

### Beam searches

| Option | Meaning |
|---|---|
| `-k` | Look for a game with many beam searches, until one is found or until you stop the program. Switches on `-z` and `-Z` |

`-k` is meant for games that are too large for a normal search. There is nothing
to tune, and the same command always finds the same game, with any number of
threads. Like the restrictions above, `-k` can find games, but cannot prove that
there are none

A beam search keeps only the boards that look best after each move. The number
of boards it keeps is the beam width. To compare boards the program estimates how
many moves blue still needs. That estimate is the sum of:

- the number of blue pieces outside the red base
- the slides that blue needs to get the right number of pieces in each of the four
  groups of squares described below `-b`
- the number of red pieces inside the red base
- the pieces to jump over and the slides that are missing on the best ways into the
  red base. This is the average over the blue pieces outside the red base, calculated
  per group of squares and then added up

Boards with the same estimate are ordered by the distances of the blue pieces to the
red base, and then by the distances of the red pieces to the diagonal between the
bases

The first move of blue matters a lot, and a beam search can easily drop the right
one. So the first moves are divided into 24 groups, and each beam search looks at one
group. Successive halving finds the promising groups: after each round of searches
the better half of the groups goes on to the next round, with more and wider
searches. After four rounds a new cycle starts with all groups and twice the beam
width. Each of these searches gives slightly different weights to the parts of the
estimate

On a small board the first round can turn out to be a complete search under the
restrictions, because no boards had to be dropped. If it found no game, the program
says so and stops

The program prints a line for each round. When a search finds a game, the program
repeats that search to show the game and to write the report. There is no report if you
stop the program before that. Each thread runs its own beam search, which takes 100
to 200 MB in the first cycle on a 16x16 board, and more in later cycles

`-k` can be combined with `-P` and `-C`, but not with the other restrictions, and not
with `-i`, `-p`, `-q`, `-Q`, `-R`, `-f`, `-v` or `-V`

### Running the search

| Option | Meaning |
|---|---|
| `-t n` | Number of threads. By default the program uses all processors |
| `-A` | File the report under `solutions/` or `failures/`; see [Reports](#reports) |
| `-I` | Schedule the program as a normal interactive process instead of a background (batch) job |
| `-M` | Do not lock memory. By default the program tries to keep important data from being swapped out |
| `-L` | Write large numbers without commas, for example 31704 instead of 31,704 |

### Extra output

| Option | Meaning |
|---|---|
| `-S` | Print statistics for each move of the search, such as processor use |
| `-H` | Print statistics about the internal hash tables |
| `-e`, `-E` | Show an example position (`-e`) or a random one (`-E`) after each move of the search |
| `-T` | Show the tables that the program calculates for the board, such as distances to the red base |
| `-v` | Print every move that is considered. Only practical for tiny boards |
| `-V n` | Switch the output of `-v` on when n moves are left to search, or off if `-v` is also given |

### Special purposes

| Option | Meaning |
|---|---|
| `-Q n` | Stop the search when n moves are left |
| `-q` | Reserved for experiments |
| `-i` | Do not search, but read the final position of a game of N moves from standard input, drawn the way the program prints positions, and reconstruct the game that leads to it |
| `-p` | Replay a game that is built into the program. Only available for some boards |
| `-f prefix` | Keep part of the data in files whose names start with `prefix` |
| `-R file` | Write a sample of the internal data to a file for analysis |
| `-F` | On an internal error, abort and leave a core dump for debugging |

## Reports

Every completed search writes a report. It contains the settings, the time and
memory used for each move and, if a game was found, a drawing of every position
in it

The name of a report describes the search. For example,
`halma-X9Y9Army10Rule6_30` is about a 9x9 board with 10 pieces per army,
ruleset 6 and games of 30 moves. Repeating a search with the same board and N
overwrites the earlier report in the same directory

| Directory | Contents |
|---|---|
| `attempts/` | The reports of your own runs. This is the default, and git ignores these files |
| `solutions/` | Searches that found a game |
| `failures/` | Safe searches that found none, showing that there is no game of that length |

With `-A` the program files a report under `solutions/` or `failures/`, depending
on the result. An optimistic search that finds nothing still goes to `attempts/`,
since it does not show anything. The same holds for a search that you interrupt

The report `NAME.md` is shown directly by GitHub. Its pictures are in the
`images/` subdirectory. `html/NAME.html` is the complete report in a single file,
pictures included, to open in a web browser
