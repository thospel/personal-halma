// Option -k: beam searches, and successive halving to choose their first moves
#define SLOW 1
#include "halma.hpp"

#include <cerrno>
#include <csignal>

#include <map>
#include <numeric>

#include <sys/mman.h>
#include <sys/prctl.h>
#include <sys/wait.h>
#include <unistd.h>

BeamSearch beam_search;

// Random factors around 1000. Each of the numbers is equally likely. They are the
// middles of 16 equal parts of a lognormal distribution with sigma 0.3 and 0.15
static array<uint, 16> const VARIATION{{572, 673, 739, 792, 841, 886, 931, 977, 1024, 1074, 1128, 1190, 1262, 1354, 1485, 1749}};
static array<uint, 16> const SMALL_VARIATION{{756, 821, 859, 890, 917, 941, 965, 988, 1012, 1036, 1062, 1091, 1124, 1164, 1219, 1322}};

// Splitmix64. The standard library does not promise the same random numbers
// everywhere
static uint64_t next_random(uint64_t& state) {
    uint64_t z = state += UINT64_C(0x9e3779b97f4a7c15);
    z = (z ^ z >> 30) * UINT64_C(0xbf58476d1ce4e5b9);
    z = (z ^ z >> 27) * UINT64_C(0x94d049bb133111eb);
    return z ^ z >> 31;
}

void BeamSearch::start(Plan const& plan, int nr_moves) {
    plan_     = plan;
    nr_moves_ = nr_moves;
    active_   = true;
    limited_  = false;
    dropped_  = false;

    uint64_t state = plan.variation;
    for (uint term=0; term < BoardScore::TERMS; ++term) {
        uint const factor = VARIATION[next_random(state) >> 60];
        for (auto& factors: factors_)
            factors[term] = BoardScore::FACTOR_ONE * factor / 1000 * SMALL_VARIATION[next_random(state) >> 60] / 1000;
    }
}

uint64_t BeamSearch::score(Army const& blue, Army const& red) const {
    // The boards after blue's first move
    if (left_ == (nr_moves_-1) / 2 * 2) {
        PosSet const set{blue};
        if ((min(set.hash(), set.mirror().hash()) >> 32) % GROUPS != plan_.group)
            return BoardScore::WORST;
    }
    return BoardScore::get(blue, red, factors_[left_ % 2 == 0]);
}

template<class BoardSet, class BoardSubset>
size_t BeamSearch::_choose(BoardSet const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left) {
    left_ = left;
    vector<uint64_t> scores;
    scores.reserve(boards.size());
    for (auto const& subset: boards) {
        if (subset.empty()) continue;
        Army const army{blue_armies.cat(&subset - &boards.cat(0))};
        Army const army_symmetric{army, SYMMETRIC};
        for (auto const red_value: subset) {
            ArmyId red_id;
            auto const symmetry = BoardSubset::split(red_value, red_id);
            uint64_t const value = score(symmetry ? army_symmetric : army, Army{red_armies.cat(red_id)});
            if (value != BoardScore::WORST) scores.push_back(value);
        }
    }

    limit_ = BoardScore::WORST - 1;
    limited_ = scores.size() < boards.size();
    if (scores.size() <= plan_.width) return scores.size();

    limited_ = dropped_ = true;
    // If boards with the same score do not all fit, none of them is kept
    auto const first_out = scores.begin() + plan_.width;
    nth_element(scores.begin(), first_out, scores.end());
    limit_ = *first_out - 1;
    return count_if(scores.begin(), first_out, [this](uint64_t value) { return value <= limit_; });
}

size_t BeamSearch::choose(BoardSetBlue const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left) {
    return _choose<BoardSetBlue, BoardSubsetBlue>(boards, blue_armies, red_armies, left);
}

size_t BeamSearch::choose(BoardSetRed const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left) {
    return _choose<BoardSetRed, BoardSubsetRed>(boards, blue_armies, red_armies, left);
}

void BeamSearch::print(ostream& os) const {
    os << "beam search " << plan_.number <<
        " (cycle " << plan_.cycle << ", round " << plan_.round <<
        ", group " << plan_.group+1 << " of " << GROUPS <<
        ", width " << plan_.width << ")";
}

// Runs the beam searches of one round, each in its own process with one thread. The
// search uses many global variables, so threads cannot run different searches
class Round {
  public:
    struct Outcome {
        // The moves that were left when no boards remained. 0 if a game was found
        int left;
        bool dropped;
    };

    Round(Board const& board, int nr_moves, vector<BeamSearch::Plan> const& plans);
    ~Round();
    // Returns false if the user stopped the program
    bool run();
    // The index of the first search that found a game, or the number of searches
    size_t winner() const { return winner_; }
    Outcome const& operator[](size_t i) const { return outcomes_[i]; }
    Round(Round const&) = delete;
    Round& operator=(Round const&) = delete;
  private:
    void start(size_t i);
    [[noreturn]] void search(size_t i);
    // Stop all searches from index i on
    void stop(size_t i);

    Board const& board_;
    int nr_moves_;
    vector<BeamSearch::Plan> const& plans_;
    size_t winner_;
    // Shared with the processes
    Outcome* outcomes_;
    // The index of the search each process runs
    map<pid_t, size_t> running_;
};

Round::Round(Board const& board, int nr_moves, vector<BeamSearch::Plan> const& plans):
    board_(board), nr_moves_{nr_moves}, plans_(plans), winner_{plans.size()} {
    void* ptr = mmap(nullptr, plans.size() * sizeof(Outcome), PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS, -1, 0);
    if (ptr == MAP_FAILED) throw_errno("Could not mmap the outcomes");
    outcomes_ = static_cast<Outcome*>(ptr);
}

Round::~Round() {
    stop(0);
    munmap(outcomes_, plans_.size() * sizeof(Outcome));
}

void Round::stop(size_t from) {
    for (auto it = running_.begin(); it != running_.end();)
        if (it->second >= from) {
            kill(it->first, SIGKILL);
            while (waitpid(it->first, nullptr, 0) < 0 && errno == EINTR);
            it = running_.erase(it);
        } else
            ++it;
}

void Round::search(size_t i) {
    int status = EXIT_FAILURE;
    try {
        // Only the winning search is shown, when it is repeated
        cout.rdbuf(nullptr);
        statistics = hash_statistics = false;
        example = 0;
        nr_threads = 1;
        // Locking is meant for searches that fill the memory
        MLOCK = false;

        Solution solution;
        StatisticsList stats_list;
        Sec::rep duration;
        beam_search.start(plans_[i], nr_moves_);
        int const moves = solve(board_, nr_moves_, solution, stats_list, duration);
        outcomes_[i].left = moves >= 0 ? 0 : nr_moves_ - static_cast<int>(stats_list.size());
        outcomes_[i].dropped = beam_search.dropped();
        status = EXIT_SUCCESS;
    } catch(exception& e) {
        cerr << "Exception in beam search " << plans_[i].number << ": " << e.what() << endl;
    }
    _exit(status);
}

void Round::start(size_t i) {
    cout.flush();
    pid_t const parent = getpid();
    pid_t const pid = fork();
    if (pid < 0) throw_errno("Could not fork");
    if (pid == 0) {
        // Do not go on without the parent
        prctl(PR_SET_PDEATHSIG, SIGKILL);
        if (getppid() != parent) _exit(EXIT_FAILURE);
        search(i);
    }
    running_[pid] = i;
}

bool Round::run() {
    size_t next = 0;
    while (!is_terminated()) {
        // Searches after one that found a game cannot win
        while (next < winner_ && running_.size() < nr_threads) start(next++);
        if (running_.empty()) return true;

        int status;
        pid_t const pid = waitpid(-1, &status, 0);
        if (pid < 0) {
            if (errno == EINTR) continue;
            throw_errno("Could not wait for a beam search");
        }
        auto const it = running_.find(pid);
        if (it == running_.end()) continue;
        size_t const i = it->second;
        running_.erase(it);
        if (is_terminated()) break;
        // Going on without this search would make the result depend on the machine
        if (!WIFEXITED(status) || WEXITSTATUS(status) != EXIT_SUCCESS)
            throw(runtime_error("Beam search " + to_string(plans_[i].number) + " with width " + to_string(plans_[i].width) + " " +
                                (WIFSIGNALED(status) ? "was killed by signal " + to_string(WTERMSIG(status)) + ". Maybe there was not enough memory" : "failed")));
        if (outcomes_[i].left == 0) {
            winner_ = i;
            stop(i);
        }
    }
    return false;
}

// Each cycle starts with all groups of first moves. After each round the half of the
// groups whose searches got furthest goes on, with more and wider searches. The next
// cycle starts again with all groups and twice the width.
//
// The result must not depend on the number of threads or on the speed of the machine.
// So all decisions wait for the end of a round, and if several searches find a game the
// one with the lowest number wins
bool successive_halving(Board const& board, int nr_moves, BeamSearch::Plan& winner) {
    auto const start = chrono::steady_clock::now();

    cout << "Beam searches for a game of " << nr_moves << " moves" << endl;
    uint number = 0, variation = 0;
    size_t start_width = 1000;
    for (uint cycle = 1; true; ++cycle, start_width *= 2) {
        // The groups that are left, best first
        vector<uint> groups(BeamSearch::GROUPS);
        iota(groups.begin(), groups.end(), 0);
        // For each group where its searches in this cycle ended
        array<vector<int>, BeamSearch::GROUPS> ends;
        size_t width = start_width;
        uint searches = 2;
        for (uint round = 1; groups.size() >= 3; ++round) {
            vector<BeamSearch::Plan> plans;
            for (uint i=0; i<searches; ++i) {
                ++variation;
                for (uint group: groups)
                    plans.push_back({cycle, round, ++number, variation, group, width});
            }
            Round searching{board, nr_moves, plans};
            bool const finished = searching.run();
            auto const duration = chrono::duration_cast<Sec>(chrono::steady_clock::now()-start).count();
            if (!finished) {
                cout << setw(7) << duration << " s, stopped in cycle " << cycle << ", round " << round << ". No game of " << nr_moves << " moves found, which proves nothing" << endl;
                return false;
            }
            cout << setw(7) << duration << " s, cycle " << cycle << ", round " << round << ": " <<
                groups.size() << " groups, " << plans.size() << " searches, width " << width << ", ";
            if (searching.winner() < plans.size()) {
                winner = plans[searching.winner()];
                cout << "game found by search " << winner.number << endl;
                return true;
            }

            int lowest = nr_moves;
            bool dropped = false;
            for (size_t i=0; i<plans.size(); ++i) {
                ends[plans[i].group].push_back(searching[i].left);
                lowest = min(lowest, searching[i].left);
                dropped |= searching[i].dropped;
            }
            cout << "lowest set " << lowest << endl;
            // All groups together are a complete search if they kept all boards
            if (round == 1 && !dropped) {
                cout << setw(7) << duration << " s, no game of " << nr_moves << " moves under the restrictions -z and -Z" <<
                    (pass ? "" : closed_loop ? " and -P" : " and -C") << endl;
                return false;
            }

            // Compare the sums of the better half of the searches. All groups that are
            // left have done the same number of searches
            array<int, BeamSearch::GROUPS> sums;
            for (uint group: groups) {
                auto& end = ends[group];
                sort(end.begin(), end.end());
                sums[group] = accumulate(end.begin(), end.begin() + end.size()/2, 0);
            }
            stable_sort(groups.begin(), groups.end(), [&sums](uint a, uint b) {
                return sums[a] < sums[b];
            });
            groups.resize(groups.size() / 2);
            width    += width / 2;
            searches += searches / 2;
        }
    }
}
