#define SLOW 1
#define ONCE 1
#include "halma.hpp"

#include <cctype>
#include <cstring>
#include <cmath>
#include <fstream>

#include <random>

#include <sys/stat.h>

uint X = 0;
uint Y = 0;
uint RULES = 6;
uint ARMY = 10;

double const MIN_DURATION = 0.001;
uint const EXAMPLE_IMAGES = 3;

size_t Element::SIZE;

Align ARMY_MASK;
Align ARMY_MASK_NOT;
Align NIBBLE_LEFT;
Align NIBBLE_RIGHT;
uint ARMY_ALIGNED;
uint ARMY_PADDING;
uint ARMY64_DOWN;

uint ARMY_SUBSET_BITS  = 4;
uint ARMY_SUBSETS      = 1 << ARMY_SUBSET_BITS;
uint ARMY_SUBSETS_MASK = ARMY_SUBSETS-1;

int balance = -1;
int balance_delay = 0;
int balance_min, balance_max;

int example = 0;
int verbose_move = 0;
bool pass = true;
bool closed_loop = true;
bool prune_slide = false;
bool prune_jump  = false;
// Once you reach your base you can never leave
bool california_red  = false;
bool california_blue = false;
bool unidirectional_red = false;
// Maximum distance to the corridor line (see init_red_landings()) of a square
// outside both bases that a red soldier lands on. Negative if there is no maximum
int  red_corridor = -1;
// A red soldier that lands outside both bases must be on or next to the bridge
// (see red_landings())
bool red_bridge = false;
uint64_t cut = 0;
uint64_t use_cut = 0;

bool MLOCK = true;
bool statistics = false;
bool hash_statistics = false;
bool verbose = false;
bool attempt = true;
bool show_tables = false;
char const* sample_subset_red = nullptr;
char const* red_file = nullptr;

// Flags without specific meaning. Used in experiments
bool testq = false;
int  testQ = 0;

#include "pdqsort.h"
template <class RandomAccessIterator>
inline void lib_sort(RandomAccessIterator first, RandomAccessIterator last) ALWAYS_INLINE;
template <class RandomAccessIterator>
void lib_sort(RandomAccessIterator first, RandomAccessIterator last) {
    // std::sort(first, last);
    pdqsort_branchless(first, last);
}

// Handle commandline options.
// Simplified getopt for systems that don't have it in their library (Windows..)
// The only long option is --help, which is the same as -h
class GetOpt {
  private:
    string const options;
    char const* const* argv;
    int nextchar = 0;
    int optind = 1;
    char ch = '?';
    char const* optarg = nullptr;

  public:
    int ind() const PURE { return optind; }
    char const* arg() const PURE { return optarg; }
    char const* next_arg() { return argv[optind++]; }
    char option() const PURE { return ch; }

    GetOpt(string const options_, char const* const* argv_) :
        options(options_), argv(argv_) {}
    char next() {
        while (1) {
            if (nextchar == 0) {
                if (!argv[optind] ||
                    argv[optind][0] != '-' ||
                    argv[optind][1] == 0) return ch = 0;
                if (argv[optind][1] == '-' && argv[optind][2] == 0) {
                    ++optind;
                    return ch = 0;
                }
                if (strcmp(argv[optind], "--help") == 0) {
                    ++optind;
                    return ch = 'h';
                }
                nextchar = 1;
            }
            ch = argv[optind][nextchar++];
            if (ch == 0) {
                ++optind;
                nextchar = 0;
                continue;
            }
            auto pos = options.find(ch);
            if (pos == string::npos) ch = '?';
            else if (options[pos+1] == ':') {
                if (argv[optind][nextchar]) {
                    optarg = &argv[optind][nextchar];
                } else {
                    optarg = argv[++optind];
                    if (!optarg) return ch = options[0] == ':' ? ':' : '?';
                }
                ++optind;
                nextchar = 0;
            }
            return ch;
        }
    }
};

class Diff {
  public:
    Diff() {}
    Diff(int dx, int dy): dx_{dx}, dy_{dy} {}
    int dx() const PURE { return dx_; }
    int dy() const PURE { return dy_; }
  private:
    int dx_;
    int dy_;

    friend inline bool operator<(Diff const& l, Diff const& r) {
        if (l.dy_ < r.dy_) return true;
        if (l.dy_ > r.dy_) return false;
        return l.dx_ < r.dx_;
    }
};

inline ostream& operator<<(ostream& os, Diff const& diff) {
    os << "[" << setw(2) << diff.dx() << "," << setw(2) << diff.dy() << "]";
    return os;
}

Align AlignFill(uint8_t byte) PURE;
Align AlignFill(uint8_t byte) {
    Align val;
    uint8_t* ptr = reinterpret_cast<uint8_t*>(&val);
    std::fill(ptr, ptr + sizeof(val), byte);
    return val;
}

inline bool heuristics() ALWAYS_INLINE;
bool heuristics() {
    // Nominally should also have !closed_loop && !pass, but implied by !pass
    return balance >= 0 || prune_slide || prune_jump || cut || unidirectional_red || red_corridor >= 0 || red_bridge || california_blue || california_red || !pass || beam_search.active();
}

std::random_device rnd;
template <class T>
T random(T range) {
    std::uniform_int_distribution<T> dist(0, range-1);
    return dist(rnd);
}

template <class T>
T gcd(T small, T big) {
    while (small) {
        T r = big % small;
        big = small;
        small = r;
    }
    return big;
}

ArmyId random_coprime(ArmyId range) {
    std::uniform_int_distribution<ArmyId> dist(1, range-1);
    while (true) {
        ArmyId i = dist(rnd);
        if (gcd(i, range) == 1) return i;
    }
}

Align Coord::ArmyMask() {
    Align result;
    Coord* ptr = reinterpret_cast<Coord *>(&result);
    uint i = 0;
    uint n = ARMY % ALIGNSIZE;
    while (i < n)         ptr[i++] = Coord{0};
    while (i < ALIGNSIZE) ptr[i++] = Coord::MAX();
    return result;
}

void Coord::print(ostream& os, Align align) {
    Coord* ptr = reinterpret_cast<Coord *>(&align);
    os << hex << "[ ";
    for (uint i=0; i<ALIGNSIZE; ++i) os << setw(2) << static_cast<uint>(ptr[i]._pos()) << " ";
    os << "]" << dec;
}

void Coord::svg(ostream& os, Color color, uint scale) const {
    os << "      <circle cx='" << (x()+1) * scale << "' cy='" << (y()+1) * scale<< "' r='" << static_cast<uint>(scale * 0.35) << "' fill='" << svg_color(color) << "' />\n";
}

ostream& operator<<(ostream& os, Army const& army) {
    for (auto const pos: army)
        os << pos << "\n";
    return os;
}

void Army::check(const char* file, int line) const {
    for (uint i=0; i<ARMY; ++i) (*this)[i].check(file, line);
    for (uint i=0; i<ARMY-1; ++i)
        if ((*this)[i] >= (*this)[i+1]) {
            cerr << static_cast<void const *>(this) << "\n" << *this;
            throw_logic("Army out of order", file, line);
        }
    if (DO_ALIGN)
        for (uint i=ARMY; i < ARMY+ARMY_PADDING; ++i)
            if ((*this)[i] != Coord::MAX())
                throw_logic("Badly terminated army", file, line);
}

void Army::sort(Coord* RESTRICT base) {
    lib_sort(base, base+ARMY);
}

void Army::_import_symmetric(Coord const* RESTRICT from, Coord* RESTRICT to) {
    // logger << "Before:\n" << ArmyZconst{*from};
    std::array<uint8_t,MAX_Y> count;
    std::array<std::array<Coord, MAX_ARMY>, MAX_Y> work;
    std::memset(count.begin(), 0, sizeof(count));

    for (uint i=0; i<ARMY; ++i, ++from) {
        Coord symmetric = from->symmetric();
        work[symmetric.y()][count[symmetric.y()]++] = symmetric;
        // logger << "Assign " << symmetric << " to " << symmetric.y() << " count " << count[symmetric.y()] << "\n";
    }
    auto y = Y;
    for (uint i=0; i<y; ++i)
        for (uint j=0; j<count[i]; ++j)
            *to++ = work[i][j];
    // logger << "After:\n" << ArmyZconst{*(to-ARMY)} << flush;
}

void ArmyPos::check(char const* file, int line) const {
    for (uint i=0; i<ARMY; ++i) at(i).check(file, line);
    for (uint i=0; i<ARMY-1; ++i)
        if (at(i) >= at(i+1)) {
            cerr << static_cast<void const *>(this) << "\n" << *this;
            throw_logic("ArmyPos out of order", file, line);
        }
    if (at(-1) != Coord::MIN())
        throw_logic("ArmyPos wrong bottom", file, line);
    if (DO_ALIGN)
        for (uint i=ARMY; i < ARMY+ARMY_PADDING; ++i) {
            if (at(i) != Coord::MAX())
                throw_logic("Badly terminated army", file, line);
        }
    else if (at(ARMY) != Coord::MAX())
        throw_logic("ArmyPos wrong top", file, line);
    if (pos_ < 0 || pos_ >= static_cast<int>(ARMY))
        throw_logic("ArmyPos position " + to_string(pos_) +
                          " out of range", file, line);
}

ostream& operator<<(ostream& os, ArmyPos const& army) {
    os << "pos=" << army.pos_ << "\n";
    for (int i=-1; i<=static_cast<int>(ARMY); ++i)
        os << "  " << setw(3) << i << ": " << army[i] << "\n";
    return os;
}

void ArmyZconst::check(char const* file, int line) const {
    Coord const* army = &base_;
    for (uint i=0; i<ARMY; ++i) army[i].check(file, line);
    for (uint i=0; i<ARMY-1; ++i)
        if (army[i] >= army[i+1]) {
            cerr << static_cast<void const *>(army) << "\n" << *this;
            throw_logic("ArmyZ out of order", file, line);
        }
}

ostream& operator<<(ostream& os, ArmyZconst const& armyZ) {
    Coord const* army = &armyZ.base_;
    for (uint i=0; i<ARMY; ++i)
        os << army[i] << "\n";
    return os;
}

template<class T>
void BoardTable<T>::svg(Svg& svg, Tables UNUSED & tables, string const& title) const {
    svg <<
        "      <div class='inner'>\n"
        "        <strong>" << title << "</strong><br/>\n";
    svg.header("          ");
    auto const start = svg.position();

    auto scale = svg.scale();
    auto margin = svg.margin();
    svg << "          <path d='";
    for (uint x=0; x<=X; ++x) {
        svg << "M " << margin + x * scale << " " << margin << " ";
        svg << "L " << margin + x * scale << " " << margin + Y * scale << " ";
    }
    for (uint y=0; y<=Y; ++y) {
        svg << "M " << margin             << " " << margin + y * scale << " ";
        svg << "L " << margin + X * scale << " " << margin + y * scale << " ";
    }
    svg << "'\n                stroke='black' />\n";

    for (uint y=0; y<Y; ++y) {
        uint y0 = margin + y * scale + scale/2;
        for (uint x=0; x<X; ++x) {
            uint x0 = margin + x * scale + scale/2;
            Coord const pos{x, y};
            svg << "          <text x='" << x0 << "' y='" << y0 << "' dy='0.4em' text-anchor='middle'>" << static_cast<int>((*this)[pos]) << "</text>\n";
        }
    }

    svg.table_board(start, title);
    svg.footer("          ");
    svg << "      </div>\n";
}

void Statistics::_largest_subset_size(BoardSetBlue const& boards) {
    for (auto const& subset: boards)
        subset_size(subset.size());
}

void StatisticsE::start() {
    nr_threads_ = ::nr_threads;
    start_ = chrono::steady_clock::now();
    usage_ = ::usage();
}

void StatisticsE::stop() {
    usage_ = ::usage() - usage_;
    stop_  = chrono::steady_clock::now();
    memory_ = get_memory();
    allocated_ = total_allocated();
    mmapped_ = total_mmapped();
    mmaps_ = total_mmaps();
    mlocked_ = total_mlocked();
    mlocks_ = total_mlocks();
}

void StatisticsE::print(ostream& os) const {
    if (statistics || hash_statistics) {
        os << "\t" << time_string() << " (" << static_cast<uint>(usage()) << " CPU sec, ";
        if (double_duration() < MIN_DURATION)
            os << "-----";
        else
            os << efficiency() * 100 << "%";
        os << " busy)\n";
    }

    if (statistics) {
        os << "\tBoards per blue army: ";
        if (blue_armies_size())
            os << boardset_size()/blue_armies_size();
        else
            os << "-----";
        os << "\n";
        os << "\tLargest subset: " << largest_subset() << "\n";
        os << "\tLargest army resize overflow: " << overflow_max() << "\n";

        if (ARMYSET_CACHE) {
            auto army_tries = armyset_tries() + armyset_cache_hits();
            os << "\tArmy front cache ratio ";
            if (army_tries)
                os << setw(3) << armyset_cache_hits()*100/ army_tries << "%";
            else
                os << "----";
            os << "\t" << armyset_cache_hits() << " / " << army_tries << "\n";
        }
        os << "\tCached army   allocs: ";
        if (armyset_allocs())
            os << setw(3) << armyset_allocs_cached()*100 / armyset_allocs() << "%";
        else
            os << "----";
        os << "\t" << armyset_allocs_cached() << " / " << armyset_allocs() << "\n";

        os << "\tCached army deallocs: ";
        if (armyset_deallocs())
            os << setw(3) << armyset_deallocs_cached()*100 / armyset_deallocs() << "%";
        else
            os << "----";
        os << "\t" << armyset_deallocs_cached() << " / " << armyset_deallocs() << "\n";

        os << "\tArmy inserts:  ";
        if (armyset_tries())
            os << setw(3) << armyset_size()*100 / armyset_tries() << "%";
        else
            os << "----";
        os << "\t" << armyset_size() << " / " << armyset_tries() << "\n";

        if (boardset_uniques())
            os << "\tUnique input boards: " << boardset_uniques() << "\n";
        os << "\tBoard inserts: ";
        if (boardset_tries())
            os << setw(3) << boardset_size()*100 / boardset_tries() << "%";
        else
            os << "----";
        os << "\t" << boardset_size() << " / " << boardset_tries() << "\n";

        os << "\tBlue on red base edge: ";
        if (boardset_tries())
            os << setw(3) << edges()*100 / boardset_tries() << "%";
        else
            os << "----";
        os << "\t" << edges() << " / " << boardset_tries() << "\n";

        os << "\tMemory: " << allocated()/ 1000000  << " plain + " << mmapped()/1000000 << " mmapped (" << mmaps() << " mmaps) = " << (allocated() + mmapped()) / 1000000 << " MB\n";
        os << "\tMlocks: " << mlocked()/ 1000000  << " MB in " << mlocks() << " ranges\n";
    }
    if (hash_statistics) {
        os << "\tArmy immediate:";
        if (armyset_tries())
            os << setw(3) << armyset_immediate() * 100 / armyset_tries() << "%";
        else
            os << "----";
        os << "\t" << armyset_immediate() << " / " << armyset_tries() << "\n";

        os << "\tArmy probes:  ";
        auto probes = armyset_tries();
        // probes -= armyset_immediate();
        if (probes)
            os << setw(4) << 1 + armyset_probes() * 100 / probes / 100.;
        else
            os << "----";
        os << "\t" << armyset_probes() << " / " << probes << " +1" << "\n";
    }

    os << setw(7) << duration() << " s, set " << setw(2) << available_moves()-1 << "," << setw(15) << boardset_size() << " boards," << setw(14) << armyset_size() << " armies";
    os << " (" << setw(8) << (allocated()+mmapped()) / 1000000 << "/" << setw(8) << memory() / 1000000 << " MB)\n";
}

Move::Move(Army const& army_from, Army const& army_to): from{-1,-1}, to{-1, -1} {
    ArmyPos const fromE{army_from};
    ArmyPos const toE  {army_to};

    uint i = 0;
    uint j = 0;
    int diffs = 0;
    while (i < ARMY && j < ARMY) {
        if (fromE[i] == toE[j]) {
            ++i;
            ++j;
        } else if (fromE[i] < toE[j]) {
            from = fromE[i];
            ++i;
            ++diffs;
        } else {
            to = toE[j];
            ++j;
            ++diffs;
        }
    }
    if (i < ARMY) {
        from = fromE[i];
        diffs += ARMY-i;
    }
    if (j < ARMY) {
        to = toE[j];
        diffs += ARMY-j;
    }
    if (diffs > 2)
        throw_logic("Multimove");
    if (diffs == 1)
        throw_logic("Move going nowhere");
}

Move::Move(Army const& army_from, Army const& army_to, int& diffs): from{-1,-1}, to{-1, -1} {
    ArmyPos const fromE{army_from};
    ArmyPos const toE  {army_to};

    uint i = 0;
    uint j = 0;
    diffs = 0;
    while (i < ARMY && j < ARMY) {
        if (fromE[i] == toE[j]) {
            ++i;
            ++j;
        } else if (fromE[i] < toE[j]) {
            from = fromE[i];
            ++i;
            ++diffs;
        } else {
            to = toE[j];
            ++j;
            ++diffs;
        }
    }
    diffs += ARMY-i;
    diffs += ARMY-j;
}

Board::Board(FILE* fp) {
    read(fp);
}

Board::Board(string const& file) {
    FILE* fp = fopen(file.c_str(), "r");
    if (!fp) throw_errno("Could not open '" + file + "'");
    try {
        read(fp);
    } catch(exception& e) {
        fclose(fp);
        throw;
    }
    if (fclose(fp)) throw_errno("Could not close '" + file + "'");
}

void Board::do_move(FullMove const& move_, bool blue_to_move) {
    if (move_.empty()) {
        if (!pass) throw_logic("Pass not allowed with the current options");
        return;
    }
    do_move(move_.move(), blue_to_move);
}

void Board::do_move(FullMove const& move_) {
    if (move_.empty()) {
        if (!pass) throw_logic("Pass not allowed with the current options");
        return;
    }
    do_move(move_.move());
}

void Board::read(FILE* fp) {
    array<Coord, MAX_ARMY> blueZ;
    array<Coord, MAX_ARMY> redZ;
    uint x = 0;
    uint y = 0;
    uint nr_blue = 0;
    uint nr_red = 0;
    uint i=X*Y+1;
    while (i>0) {
        int ch = getc_unlocked(fp);
        if (isspace(ch)) continue;
        switch(ch) {
            case '+':
            case '-':
            case '|':
              break;
            case '.':
              --i;
              if (++x >= X) {
                  x = 0;
                  ++y;
              }
              break;
            case 'O':
              --i;
              if (i == 0) ungetc(ch, fp);
              else {
                  if (nr_blue >= ARMY) throw_logic("Too many blue soldiers");
                  if (y >= Y) throw_logic("Board too large");
                  blueZ[nr_blue++] = Coord{x, y};
                  if (++x >= X) {
                      x = 0;
                      ++y;
                  }
              }
              break;
            case 'X':
              --i;
              if (i == 0) ungetc(ch, fp);
              else {
                  if (nr_red >= ARMY) throw_logic("Too many red soldiers");
                  if (y >= Y) throw_logic("Board too large");
                  redZ[nr_red++] = Coord{x, y};
                  if (++x >= X) {
                      x = 0;
                      ++y;
                  }
              }
              break;
            case EOF:
              --i;
              if (i != 0) throw_logic("Unexpected EOF");
              break;
            default:
              ungetc(ch, fp);
              throw_logic("Invalid board character '" + string(1, ch) + "'");
        }
    }
    if (nr_blue < ARMY) throw_logic("Too few blue soldiers");
    if (nr_red  < ARMY) throw_logic("Too few red soldiers");
    // Silly copy games because we don't export a direct Army setter
    // But at least it takes care of proper termination
    blue() = Army{ArmyZconst(blueZ[0]), 0};
    red () = Army{ArmyZconst(redZ [0]), 0};
}

void Board::svg(ostream& os, uint scale, uint margin) const {
    os << "      <path d='";
    for (uint x=0; x<=X; ++x) {
        os << "M " << margin + x * scale << " " << margin << " ";
        os << "L " << margin + x * scale << " " << margin + Y * scale << " ";
    }
    for (uint y=0; y<=Y; ++y) {
        os << "M " << margin             << " " << margin + y * scale << " ";
        os << "L " << margin + X * scale << " " << margin + y * scale << " ";
    }
    os << "'\n            stroke='black' />\n";
    for (auto const pos: blue())
        pos.svg(os, BLUE, scale);
    for (auto const pos: red())
        pos.svg(os, RED,  scale);
}

BoardSubsetBase::Iterator BoardSubsetBase::first() const {
    return begin();
}

ArmyId BoardSubsetBase::example(ArmyId& symmetry) const {
    if (left_ == 0) throw_logic("No red value in BoardSubset");

    ArmyId red_id;
    symmetry = split(*first(), red_id);
    return red_id;
}

ArmyId BoardSubsetBase::random_example(ArmyId& symmetry) const {
    if (left_ == 0) throw_logic("No red value in BoardSubset");

    auto iter = first();
    for (ArmyId i = random(left_); i > 0; --i) ++iter;
    ArmyId red_id;
    symmetry = split(*iter, red_id);
    return red_id;
}

void BoardSubsetBase::print(ostream& os) const {
    for (ArmyId value: *this) {
        ArmyId red_id;
        auto symmetry = split(value, red_id);
        os << " " << red_id << (symmetry ? "-" : "+");
    }
}

bool BoardSubsetBase::find(ArmyId red_id, int symmetry) const {
    if (CHECK) {
        if (UNLIKELY(red_id <= 0))
            throw_logic("red_id <= 0");
        if (UNLIKELY(red_id >= ARMYID_HIGHBIT))
            throw_logic("red_id is too large");
    }
    ArmyId const red_value = join(red_id, symmetry < 0);
    for (ArmyId value: *this)
        if (value >= red_value) return value == red_value;
    return false;
}

void BoardSubsetBlue::resize(ArmyId new_size) {
    size_t const old_bytes = allocated_bytes();
    allocated_ = new_size;
    if (data_)
        remallocate(data_, old_bytes, allocated_bytes());
    else
        mallocate(data_, allocated_bytes());
}

ArmyId BoardSubsetBlue::make_room(ArmyId nr) {
    // Coding fewer values costs more time than the memory is worth
    ArmyId const MIN_ADDED = 64;

    if (added_ < MIN_ADDED) {
        ArmyId const used = coded_size() + added_;
        resize(max(used + nr, min(2 * allocated_, used + 4 * MIN_ADDED)));
        return 0;
    }
    return merge(max(nr, MIN_ADDED));
}

// Sort the red values that were added to a blue list. Some duplicates are dropped.
// Returns the begin and end of the result, which is in the given memory or in memory
// that stays valid until the next call by the same thread.
// The values that one blue move adds are in ascending order, except that the values of
// a red army and its mirror image can be swapped. So there are usually a few long
// ascending runs, and these are merged in pairs until one is left
static pair<ArmyId const*, ArmyId const*> sort_runs(ArmyId* begin, ArmyId* end) {
    // Use a normal sort if the average run is shorter than this
    size_t const MIN_RUN = 16;
    static thread_local vector<ArmyId> work;
    // The end of each run
    static thread_local vector<ArmyId const*> ends;

    ends.clear();
    ArmyId const* run = begin;
    for (ArmyId* ptr = begin+1; ptr < end; ++ptr) {
        if (ptr[-1] <= ptr[0]) continue;
        // The values of a red army and its mirror image only differ in the lowest bit
        if ((ptr[-1] ^ ptr[0]) == 1 && (ptr-1 == run || ptr[-2] <= ptr[0]))
            std::swap(ptr[-1], ptr[0]);
        else {
            ends.push_back(ptr);
            run = ptr;
        }
    }
    ends.push_back(end);

    size_t const nr = end - begin;
    if (ends.size() * MIN_RUN > nr) {
        lib_sort(begin, end);
        return {begin, end};
    }

    if (ends.size() > 1 && work.size() < nr) work.resize(nr + nr / 2);
    ArmyId* source = begin;
    ArmyId* target = work.data();
    while (ends.size() > 1) {
        ArmyId const* from1 = source;
        ArmyId* to = target;
        size_t nr_runs = 0;
        for (size_t i = 0; i < ends.size(); i += 2) {
            ArmyId const* const end1 = ends[i];
            ArmyId const* from2 = end1;
            ArmyId const* const end2 = i+1 < ends.size() ? ends[i+1] : end1;
            while (from1 < end1 && from2 < end2) {
                ArmyId const value1 = *from1;
                ArmyId const value2 = *from2;
                *to++ = min(value1, value2);
                from1 += value1 <= value2;
                from2 += value2 <= value1;
            }
            to = std::copy(from1, end1, to);
            to = std::copy(from2, end2, to);
            from1 = end2;
            ends[nr_runs++] = to;
        }
        ends.resize(nr_runs);
        std::swap(source, target);
    }
    return {source, ends[0]};
}

ArmyId BoardSubsetBlue::merge(ArmyId room) {
    static thread_local vector<uint8_t> work;

    ArmyId const old_size = size();
    if (added_) {
        auto [from, end] = sort_runs(added(), added() + added_);

        size_t const max_bytes = coded_ + added_ * MAX_BYTES;
        if (work.size() < max_bytes) work.resize(max_bytes + max_bytes / 2);
        uint8_t* to = work.data();
        // Red values are never 0
        ArmyId previous = 0;
        ArmyId nr = 0;
        auto const put = [&to, &previous, &nr](ArmyId value) {
            if (value == previous) return;
            to = write(to, value - previous);
            previous = value;
            ++nr;
        };
        for (ArmyId value: *this) {
            while (from < end && *from < value) put(*from++);
            put(value);
        }
        while (from < end) put(*from++);

        left_  = nr;
        coded_ = to - work.data();
        added_ = 0;
        // A merge takes time in proportion to the length of the list. With room for
        // a fixed fraction of that length every added value pays for a fixed number
        // of merged ones, also if most added values are duplicates
        if (room) room = max(room, static_cast<ArmyId>(ROOM_FACTOR * left_));
        ArmyId const new_size = coded_size() + room;
        if (new_size > allocated_ || room == 0) {
            // Nothing in the old memory is needed
            demallocate(data_, allocated_bytes());
            allocated_ = new_size;
            mallocate(data_, allocated_bytes());
        }
        std::copy(work.data(), to, data_);
    } else if (room == 0 && coded_size() < allocated_)
        resize(coded_size());
    return old_size - size();
}

BoardSubsetRedBuilder::BoardSubsetRedBuilder(uint t, size_t size) :
    armies_end_{nullptr},
    allocated_{size},
    used_{0},
    offset_{0},
    mmap_{nullptr},
    filename_{red_file ? red_file + to_string(t) : string{}},
    fd_{-1} {
    if (red_file) {
        fd_ = OpenReadWrite(filename_);
    }

    mallocate(armies_, allocated());
    armies_end_ = armies_ + allocated();
    // logger << "Create BoardSubsetRedBuilder hash " << static_cast<void const *>(armies_) << " (size " << size << "), list " << static_cast<void const *>(army_list_) << " (size " << left_ << ") filename '" << filename_ << "'\n" << flush;
}

BoardSubsetRedBuilder::~BoardSubsetRedBuilder() {
    if (armies_end_)
        demallocate(armies_end_ - allocated(), allocated());
    if (fd_ >= 0) {
        if (mmap_) FdUnmap(mmap_, offset_);
        Close(fd_, filename_);
    }
    // logger << "Destroy BoardSubsetRedBuilder hash " << static_cast<void const *>(armies_) << " (size " << real_allocated_ << "), list " << static_cast<void const *>(army_list) << " (size " << FACTOR(real_allocated_) << ")\n" << flush;
}

// Sort red values. Returns the begin of the result, which is in the given memory or
// in memory that stays valid until the next call by the same thread.
// The red values of one blue army come in no particular order, so long lists get a
// radix sort: each pass sorts on the next higher BITS bits and keeps the order of
// values where these are equal
static ArmyId const* radix_sort(ArmyId* begin, ArmyId* end) {
    uint const BITS = 11;
    ArmyId const MASK = (1 << BITS) - 1;
    // For short lists counting costs more time than a normal sort
    size_t const MIN_SIZE = 256;
    static thread_local vector<ArmyId> work;

    size_t const nr = end - begin;
    if (nr < MIN_SIZE) {
        lib_sort(begin, end);
        return begin;
    }
    if (work.size() < nr) work.resize(nr + nr / 2);

    ArmyId all_bits = 0;
    for (ArmyId const* ptr = begin; ptr < end; ++ptr) all_bits |= *ptr;

    ArmyId* source = begin;
    ArmyId* target = work.data();
    for (uint shift = 0;
         shift < std::numeric_limits<ArmyId>::digits && all_bits >> shift;
         shift += BITS) {
        // First the number of values for each digit, then where the next one goes
        array<size_t, MASK+1> index{};
        for (size_t i = 0; i < nr; ++i) ++index[source[i] >> shift & MASK];
        size_t sum = 0;
        for (auto& entry: index) {
            size_t const count = entry;
            entry = sum;
            sum += count;
        }
        for (size_t i = 0; i < nr; ++i)
            target[index[source[i] >> shift & MASK]++] = source[i];
        std::swap(source, target);
    }
    return source;
}

BoardSubsetRed BoardSubsetRedBuilder::extract(Statistics& stats) {
    auto sz = size();
    stats.boardset_try(sz);
    auto const end = armies_;
    armies_ -= sz;
    ArmyId const* from = radix_sort(armies_, end);
    ArmyId const* const from_end = from + sz;

    size_t const max_bytes = used_ + sz * BoardSubsetBase::MAX_BYTES;
    if (coded_.size() < max_bytes) coded_.resize(max_bytes + max_bytes / 2);
    uint8_t* const begin = coded_.data() + used_;
    uint8_t* to = begin;
    ArmyId nr = 0;
    ArmyId previous = 0;
    for (; from < from_end; ++from)
        if (*from != previous) {
            to = BoardSubsetBase::write(to, *from - previous);
            previous = *from;
            ++nr;
        }
    munneeded(armies_, PAGE_ROUND(sz));

    size_t const bytes = to - begin;
    if (red_file) {
        size_t const offset = offset_;
        offset_ += bytes;
        used_   += bytes;
        if (used_ >= BLOCK_BYTES) write();
        return BoardSubsetRed(offset, nr);
    }
    uint8_t* const data = mallocate<uint8_t>(bytes);
    std::copy(begin, to, data);
    return BoardSubsetRed(data, bytes, nr);
}

void BoardSubsetRedBuilder::write() {
    Write(fd_, coded_.data(), used_, filename_);
    used_ = 0;
}

void BoardSubsetRedBuilder::flush() {
    if (used_) write();
    vector<uint8_t>{}.swap(coded_);
    demallocate(armies_end_ - allocated(), allocated());
    armies_end_ = nullptr;
    if (offset_) FdMap(mmap_, fd_, offset_);
}

void BoardSubsetRedBuilder::resize() {
    auto sz = size();
    auto old_allocated = allocated();
    auto base = armies_end_ - old_allocated;
    auto new_allocated = old_allocated * 2;
    remallocate(base, old_allocated, new_allocated);
    armies_end_ = base + new_allocated;
    armies_ = base + sz;
    allocated_ = new_allocated;
}

size_t BoardSubsetRedBuilder::memory_report(ostream& os, string const& prefix) const {
    size_t sz = 0;
    os << prefix << "armies: ";
    if (armies_end_) {
        os << "ArmyId[" << allocated() << "] (" << allocated() * sizeof(armies_[0]) << " bytes)\n";
        sz += allocated() * sizeof(armies_[0]);
    } else  os << "nullptr\n";
    return sz;
}

BoardSetBase::BoardSetBase(bool keep): size_{0}, solution_id_{0}, from_{1}, top_{1}, keep_{keep} {
}

void BoardSetBase::clear() {
    from_ = 1;
    top_  = 1;
    size_ = 0;
    solution_id_ = 0;
}

BoardSetBlue::BoardSetBlue(bool keep) :
    BoardSetCommon{keep} {
}

BoardSetBlue::~BoardSetBlue() {
    for (auto& subset: *this)
        subset.destroy();
    unreserve();
}

void BoardSetBlue::unreserve() {
    if (reserved_ == 0) return;
    count_memory(0);
    _unreserve(subsets_, reserved_);
    subsets_ = nullptr;
    reserved_ = 0;
}

void BoardSetBlue::pre_write(uint nr_threads, size_t max_id) {
    if (reserved_) throw_logic("BoardSetBlue is not empty");
    nr_threads_ = nr_threads;
    // Id 0 is not used
    size_t const nr_subsets = min(max_id+1, static_cast<size_t>(MAX_SUBSETS));
    size_t const length = PAGE_ROUND(nr_subsets * sizeof(BoardSubsetBlue));
    subsets_ = static_cast<BoardSubsetBlue*>(_reserve(length));
    reserved_ = length;
}

void BoardSetBlue::clear() {
    for (auto& subset: *this)
        subset.destroy();
    unreserve();
    BoardSetBase::clear();
}

void BoardSetBlue::count_memory(ArmyId subsets) {
    _use_reserve((static_cast<ssize_t>(subsets) - counted_) * static_cast<ssize_t>(sizeof(BoardSubsetBlue)));
    counted_ = subsets;
}

void BoardSetBlue::append(ArmyId blue_id, ArmyId const* values, ArmyId nr) {
    if (UNLIKELY(blue_id >= MAX_SUBSETS)) throw_logic("Too many blue armies");

    ArmyId top = top_;
    while (blue_id >= top && !top_.compare_exchange_weak(top, blue_id+1));

    ArmyId dropped;
    {
        lock_guard<mutex> lock{locks_[blue_id % NR_LOCKS].exclude};
        dropped = at(blue_id).append(values, nr);
    }
    size_ += static_cast<size_t>(nr) - dropped;
}

BoardSetBlueBuilder::BoardSetBlueBuilder(BoardSetBlue& boards):
    boards_{boards},
    lists_(static_cast<size_t>(ARMY) * Coord::SIZE) {
}

BoardSetBlueBuilder::~BoardSetBlueBuilder() {
}

void BoardSetBlueBuilder::flush() {
    for (List* list: used_) {
        if (list->size) flush(*list);
        list->blue_id = 0;
    }
    used_.clear();
}

void BoardSetBlue::compress(atomic<ArmyId>& next) {
    // Take many lists at a time since most of them are short
    ArmyId const STEP = 256;
    size_t dropped = 0;
    while (true) {
        ArmyId i = next.fetch_add(STEP);
        if (i >= top_) break;
        ArmyId const end = min<ArmyId>(top_-i, STEP) + i;
        for (; i < end; ++i) dropped += at(i).compress();
    }
    size_ -= dropped;
}

void BoardSetBlue::post_write() {
    count_memory(top_);
    atomic<ArmyId> next{from()};
    vector<future<void>> results;
    for (uint i=1; i < nr_threads_; ++i)
        results.emplace_back(async(launch::async, [this, &next] {
            compress(next);
            update_allocated();
        }));
    compress(next);
    for (auto& result: results) result.get();

    size_t const used = PAGE_ROUND(top_ * sizeof(BoardSubsetBlue));
    if (used < reserved_) {
        _unreserve(reinterpret_cast<char*>(subsets_) + used, reserved_ - used);
        reserved_ = used;
    }
}

void BoardSetBlue::print(ostream& os) const {
    os << "-----\n";
    for (ArmyId i = from(); i < top_; ++i) {
        os << " Blue id " << i << ":";
        cat(i).print(os);
        os << "\n";
    }
    os << "-----\n";
}

void BoardSetRed::grow(ArmyId size) {
    if (size < top_) return;
    // No exponential resize since grow() is assumed to be called only once
    // and immediately sets the correct size
    ++subsets_;
    recmallocate(subsets_, capacity(), size);
    capacity_ = size;
    --subsets_;
    top_ = size + 1;
    // No need to zero the skipped sets because subsets_ is
    // created with zeros
}

BoardSetRed::BoardSetRed(bool keep, ArmyId size) :
    BoardSetCommon{keep},
    capacity_{size} {
    cmallocate(subsets_, capacity());
    --subsets_;
    // cout << "Create BoardSetRed " << static_cast<void const*>(subsets_) << ": size " << capacity_ << "\n";
    top_ = 1;
}

BoardSetRed::~BoardSetRed() {
    if (!red_file)
        for (auto& subset: *this)
            subset.destroy();
    // cout << "Destroy BoardSetRed " << static_cast<void const*>(subsets_) << "\n";
    ++subsets_;
    demallocate(subsets_, capacity());
}

void BoardSetRed::pre_write(uint n) {
    builders_.reserve(n);
    for (uint t=0; t<n; ++t)
        builders_.emplace_back(make_unique<BoardSubsetRedBuilder>(t));
}

void BoardSetRed::post_write() {
    if (red_file) {
        for (auto& builder: builders_)
            builder->flush();
    } else
        builders_.clear();
}

void BoardSetRed::resize() {
    auto subsets = subsets_ + 1;
    recmallocate(subsets, capacity(), capacity()*2);
    capacity_ *= 2;
    subsets_ = subsets - 1;
    // logger << "Resize BoardSetRed " << static_cast<void const *>(old_subsets) << " -> " << static_cast<void const *>(subsets_) << ": " << capacity() << "\n" << flush;
    if (!keep_ && from_ != 1) throw_logic("Resize of partial BoardSetBase");
}

void BoardSetRed::clear(ArmyId size) {
    builders_.clear();
    if (!red_file)
        for (auto& subset: *this)
            subset.destroy();
    BoardSetBase::clear();
    ++subsets_;
    cremallocate(subsets_, capacity(), size);
    --subsets_;
    capacity_ = size;
    top_ = size+1;
}

void BoardSetRed::print(ostream& os) const {
    os << "-----\n";
    for (ArmyId i = from(); i < top_; ++i) {
        os << " Blue id " << i << ":";
        cat(i).print(os);
        os << "\n";
    }
    os << "-----\n";
}

Image::Image(Army const& blue, Army const& red): Image{} {
    set(blue, BLUE);
    set(red,  RED);
}

string Image::_str(size_t n) const {
    uint const SEP = 3;
    string result;

    if (UNLIKELY(n == 0)) {
        result.append(Y+2, '\n');
        return result;
    }

    result.reserve((Y+2) * ((2*X+2) * n + SEP * (n-1) + 1));
    result += "+";
    for (uint x=0; x < X; ++x) result += "--";
    result += "+";
    string edge{result};
    for (uint i=1; i<n; ++i) {
        result.append(SEP, ' ');
        result += edge;
    }
    result += "\n";
    edge = result;

    for (uint y=0; y < Y; ++y) {
        for (uint i=0; i<n; ++i) {
            if (i > 0) result.append(SEP, ' ');
            result += "|";
            for (uint x=0; x < X; ++x) {
                auto c = this[i].get(x, y);
                result += (c == EMPTY ? ". " :
                           c == RED   ? "X " :
                           c == BLUE  ? "O " :
                           "? ");
            }
            result += "|";
        }
        result += "\n";
    }

    result += edge;

    return result;
}

string Image::str(size_t n) const {
    return _str(n);
}

string Image::str(Coord from, Coord to, Color color) {
    if (get(from) != color) abort();
    set(from, EMPTY);
    if (get(to) != EMPTY) abort();
    set(to, color);
    auto string = _str();
    set(to, EMPTY);
    set(from, color);
    return string;
}

void Image::check(const char* file, int line) const {
    uint blue = 0;
    uint red  = 0;
    for (uint y=0; y<Y; ++y)
        for (uint x=0; x<X; ++x) {
            Coord const pos{x, y};
            switch(get(pos)) {
                case BLUE:
                  ++blue;
                  break;
                case RED:
                  ++red;
                  break;
                case EMPTY:
                  break;
                default:
                  throw_logic("\n" + str() + "Unexpected Image color", file, line);
            }
        }
    if (blue != ARMY)
        throw_logic("\n" + str() + "Unexpected Image BLUE count", file, line);
    if (red  != ARMY)
        throw_logic("\n" + str() + "Unexpected Image RED count", file, line);
}

void ArmySetSparse::DataArena::SizeArena::init(uint i) {
    block_size_ = (i+1) * Element::SIZE + sizeof(GroupId);
    if (block_size_ >= MMAP_THRESHOLD)
        throw_logic("Block size is way too big");

    size_ = MMAP_THRESHOLD;
    mallocate(data_, size());
    free_ = 0;
    lower_bound_ = 0;
    cached_ = 0;
}

void ArmySetSparse::DataArena::SizeArena::free() {
    if (!data_) return;
    demallocate(data_, size());
    data_   = nullptr;
    cached_ = 0;
}

void ArmySetSparse::DataArena::SizeArena::expand() {
    size_t old_size = size();
    size_t new_size =
        max(MMAP_THRESHOLD_ROUND(old_size + old_size / FRACTION),
            old_size + MMAP_THRESHOLD);
    remallocate(data_, old_size, new_size);
    lower_bound_ = min(MMAP_THRESHOLD_ROUND(old_size - old_size / FRACTION),
                                            old_size - MMAP_THRESHOLD);
    // logger << "Expand " << index() << ": " << old_size << " -> " << new_size << "[" << lower_bound_ << ", " << free_ << ", " << new_size << "]" << endl;
    size_ = new_size;
}

void ArmySetSparse::DataArena::SizeArena::shrink() {
    size_t old_size = size();
    size_t new_size =
        max(MMAP_THRESHOLD_ROUND(lower_bound_ + lower_bound_ / FRACTION),
            lower_bound_ + MMAP_THRESHOLD);
    remallocate(data_, old_size, new_size);
    lower_bound_ =
        min(MMAP_THRESHOLD_ROUND(lower_bound_ - lower_bound_ / FRACTION),
            lower_bound_ - MMAP_THRESHOLD);
    // logger << "Shrink " << index() << ": " << old_size << " -> " << new_size << "[" << lower_bound_ << ", " << free_ << ", " << new_size << "]" << endl;
    size_ = new_size;
    if (old_size <= new_size) throw_logic("This is not a shrink");
}

void ArmySetSparse::DataArena::SizeArena::post_convert() {
    uint n = index() + 1;
    char const* RESTRICT from = data_;
    char const* RESTRICT end = _data(free_);
    ArmyId *to = reinterpret_cast<ArmyId *>(data_);
    while (from < end) {
        from += sizeof(GroupId);
        for (uint i=0; i<n; ++i, from+=Element::SIZE, ++to) {
            Element const& element = Element::element(from);
            *to = element.id();
        }
    }
    end = reinterpret_cast<char const*>(to);
    free_ = end - data_;
    remallocate(data_, size(), free_);
    size_ = free_;
}

auto ArmySetSparse::DataArena::SizeArena::allocate() -> DataId {
    // Directly use free_ without test if DATA_ARENA_SIZE is made 0
    if (cached()) return cache_[--cached_];
    auto old_free = free_;
    free_ += block_size_;
    if (free_+ARMY_PADDING > size()) expand();
    return old_free;
}

void ArmySetSparse::DataArena::SizeArena::deallocate(Group* groups, DataId data_id) {
    if (cached() < DATA_ARENA_SIZE) {
        cache_[cached_++] = data_id;
        group_id_at(data_id) = GROUP_ID_MAX;
    } else {
        free_ -= block_size_;
        if (data_id != free_) {
            GroupId top_group_id = group_id_at(free_);
            if (is_cached(top_group_id)) {
                for (uint i=0; i<cached(); ++i)
                    if (cache_[i] == free_) {
                        cache_[i] = data_id;
                        goto FOUND;
                    }
                throw_logic("Top is free but I don't know why");
              FOUND:
                group_id_at(data_id) = GROUP_ID_MAX;
            } else {
                groups[top_group_id].data_id() = data_id;
                char const* RESTRICT from = _data(free_);
                std::copy(from, from + block_size_, _data(data_id));
            }
        }
        if (free_ < lower_bound_) shrink();
    }
}

auto ArmySetSparse::DataArena::SizeArena::allocate(Statistics& stats) -> DataId {
    stats.armyset_alloc();
    if (cached()) {
        stats.armyset_alloc_cached();
        return cache_[--cached_];
    }
    auto old_free = free_;
    free_ += block_size_;
    if (free_+ ARMY_PADDING > size()) expand();
    return old_free;
}

void ArmySetSparse::DataArena::SizeArena::deallocate(Group* groups, DataId data_id, Statistics& stats) {
    stats.armyset_dealloc();
    if (cached() < DATA_ARENA_SIZE) {
        stats.armyset_dealloc_cached();
        cache_[cached_++] = data_id;
        group_id_at(data_id) = GROUP_ID_MAX;
    } else {
        free_ -= block_size_;
        if (data_id != free_) {
            GroupId top_group_id = group_id_at(free_);
            if (is_cached(top_group_id)) {
                for (uint i=0; i<cached(); ++i)
                    if (cache_[i] == free_) {
                        cache_[i] = data_id;
                        goto FOUND;
                    }
                throw_logic("Top is free but I don't know why");
              FOUND:
                group_id_at(data_id) = GROUP_ID_MAX;
            } else {
                groups[top_group_id].data_id() = data_id;
                char const* RESTRICT from = _data(free_);
                std::copy(from, from + block_size_, _data(data_id));
            }
        }
        if (free_ < lower_bound_) shrink();
    }
}

size_t ArmySetSparse::DataArena::SizeArena::check(char const* file, int line) const {
    if (UNLIKELY(!data_)) throw_logic("No data", file, line);
    if (UNLIKELY(!size_)) throw_logic("Data without size", file, line);
    if (UNLIKELY(size_ % MMAP_THRESHOLD))
        throw_logic("size_ is not a multipe of MMAP_THRESHOLD", file, line);
    if (UNLIKELY(free_ > size_)) throw_logic("Free beyond size", file, line);
    if (UNLIKELY(!block_size_)) throw_logic("Zero block_size_", file, line);
    size_t nr_groups = free_ / block_size_;
    if (UNLIKELY(free_ != nr_groups * block_size_))
        throw_logic("free_ is not a multiple of block_size_", file, line);
    if (UNLIKELY(free_ < lower_bound_)) throw_logic("Free below lower bound", file, line);
    if (UNLIKELY(lower_bound_ % MMAP_THRESHOLD))
        throw_logic("lower_bound_ is not a multipe of MMAP_THRESHOLD", file, line);
    if (UNLIKELY(cached() > DATA_ARENA_SIZE))
        throw_logic("Too many cached", file, line);

    for (uint i=0; i<cached(); ++i) {
        if (UNLIKELY(cache_[i] % block_size_))
            throw_logic("Cache is not a multiple of block_size_", file, line);
        if (UNLIKELY(cache_[i] >= free_))
            throw_logic("Cache[" + to_string(i) + "] = " + to_string(cache_[i]) + " above free " + to_string(free_), file, line);
        if (UNLIKELY(group_id_at(cache_[i]) != GROUP_ID_MAX))
            throw_logic(to_string(index()) + "+1 bits: cache[" + to_string(i) + "] = " + to_string(cache_[i]) + " has valid group id " + to_string(group_id_at(cache_[i])), file, line);
    }
    if (UNLIKELY(cached() > nr_groups))
        throw_logic("Too many deallocated", file, line);
    return nr_groups - cached();
}

void ArmySetSparse::DataArena::SizeArena::check_data(DataId data_id, GroupId group_id, ArmyId nr_elements, char const* file, int line) const {
    if (UNLIKELY(data_id >= free_))
        throw_logic("DataId " + to_string(data_id) + " beyond free " + to_string(free_), file, line);
    if (UNLIKELY(group_id_at(data_id) != group_id))
        throw_logic("Inconsistent Group Id backpointer", file, line);

    char const* ptr = data(data_id);
    ptr -= sizeof(GroupId);
    for (uint i=sizeof(GroupId); i < block_size_; i += Element::SIZE) {
        Element const& element = Element::element(&ptr[i]);
        if ((UNLIKELY(element.id() > nr_elements && nr_elements) ||
             UNLIKELY(element.id() == 0)))
            throw_logic("Element " + to_string(element.id()) + " is out of range [1.." + to_string(nr_elements) + "]", file, line);
        element.armyZ().check(file, line);
    }
}

size_t ArmySetSparse::DataArena::SizeArena::memory_report(ostream& os) const {
    if (data_) {
        os << size();
        return size();
    }
    os << "X";
    return 0;
}

void ArmySetSparse::DataArena::init() {
    for (uint i=0; i<GROUP_SIZE; ++i)
        cache_[i].init(i);
}

void ArmySetSparse::DataArena::free() {
    for (auto& cache: cache_)
        cache.free();
}

void ArmySetSparse::DataArena::post_convert() {
    for (auto& cache: cache_)
        cache.post_convert();
}

void ArmySetSparse::DataArena::append(Group* groups, GroupId group_id, uint pos, Element const& old_element) {
    // if (CHECK) old_element.armyZ().check(__FILE__, __LINE__);
    char const* RESTRICT old_e = reinterpret_cast<char const*>(&old_element);
    Group& group = groups[group_id];
    DataId new_data_id;
    if (group.bitmap()) {
        uint n = group.bits();
        new_data_id = cache_[n].allocate();
        cache_[n].group_id_at(new_data_id) = group_id;
        char* RESTRICT new_data = cache_[n].data(new_data_id);
        DataId old_data_id = group.data_id();
        char const* RESTRICT old_data = cache_[n-1].data(old_data_id);
        uint i = group.index(pos);
        std::copy(&old_data[0], &old_data[i * Element::SIZE], &new_data[0]);
        auto new_element = &new_data[i * Element::SIZE];
        std::copy(old_e, old_e + Element::SIZE, new_element);
        std::copy(&old_data[i * Element::SIZE], &old_data[n * Element::SIZE],
                  new_element + Element::SIZE);
        cache_[n-1].deallocate(groups, old_data_id);
    } else {
        new_data_id = cache_[0].allocate();
        cache_[0].group_id_at(new_data_id) = group_id;
        char* RESTRICT new_data = cache_[0].data(new_data_id);
        std::copy(old_e, old_e + Element::SIZE, new_data);
    }
    group.data_id() = new_data_id;
    group.set(pos);
}

void ArmySetSparse::DataArena::check(Group const* groups, GroupId n, ArmyId size, ArmyId overflowed, ArmyId nr_elements, char const* file, int line) const {
    if (UNLIKELY(!groups)) throw_logic("NULL groups");

    size_t nr_groups = 0;
    for (uint i=0; i<GROUP_SIZE; ++i)
        nr_groups += cache_[i].check(file, line);

    uint n_gr = 0;
    size_t sz = 0;
    for (GroupId g=0; g<n; ++g) {
        auto& group = groups[g];
        if (group.bitmap() == 0) continue;
        uint n = group.bits();
        cache_[n-1].check_data(group.data_id(), g, nr_elements, file, line);
        ++n_gr;
        sz += n;
    }
    if (UNLIKELY(n_gr != nr_groups))
        throw_logic("Unexpected number of groups", file, line);
    if (UNLIKELY(sz + overflowed != size))
        throw_logic("Unexpected number of elements: " + to_string(sz) + " + " + to_string(overflowed) += " != " + to_string(size), file, line);
    if (UNLIKELY(overflowed > size))
        throw_logic("Excessive overflow", file, line);
}

size_t ArmySetSparse::DataArena::memory_report(ostream& os) const {
    size_t sz = 0;
    uint i = 0;
    for (auto& c: cache_) {
        os << setw(3) << i << ": ";
        sz += c.memory_report(os);
        ++i;
    }

    return sz;
}

void ArmySetSparse::_init(size_t size) {
    size_t nr_groups = size / GROUP_SIZE;

    mask_ = nr_groups-1;
    left_ = FACTOR(size);

    cmallocate(groups_, nr_groups, memory_flags_);
    // logger << "New groups  " << static_cast<void const *>(groups_) << "\n";
    data_arena_.init();
    if (ARMYSET_CACHE) {
        cmallocate(cache_, size / CACHE_FRACTION * Element::SIZE+ARMY_PADDING);
        mask_cache_ = size / CACHE_FRACTION - 1;
    }
    mallocate(overflow_, GROUP_SIZE * Element::SIZE);
    overflow_size_ = GROUP_SIZE * Element::SIZE;
}

ArmySetSparse::ArmySetSparse():
    groups_{nullptr},
    overflow_{nullptr},
    cache_{nullptr},
    overflow_used_{0},
    overflow_size_{0},
    overflow_max_{0},
    memory_flags_{0} {}

ArmySetSparse::~ArmySetSparse() {
    if (groups_) {
        data_arena_.free();
        demallocate(groups_, nr_groups(), memory_flags_);
    }
    if (ARMYSET_CACHE && cache_)
        demallocate(cache_, allocated_cache() * Element::SIZE+ARMY_PADDING);
    if (overflow_)
        demallocate(overflow_, overflow_size_);
}

void ArmySetSparse::clear() {
    if (groups_) {
        data_arena_.free();
        demallocate(groups_, nr_groups(), memory_flags_);
        groups_ = nullptr;
    }
    if (ARMYSET_CACHE && cache_) {
        demallocate(cache_, allocated_cache() * Element::SIZE+ARMY_PADDING);
        cache_ = nullptr;
    }
    if (overflow_) {
        if (overflow_used_) throw_logic("overflow is not empty");
        demallocate(overflow_, overflow_size_);
        overflow_ = nullptr;
        overflow_size_ = 0;
        overflow_max_  = 0;
    }
}

template<class AnyArmy>
ArmyId ArmySetSparse::find(ArmySet const& army_set, AnyArmy const& army, uint64_t hash) const {
    if (UNLIKELY(!groups_))
        throw_logic("ArmySetSparse::find without groups");
    GroupId const mask = mask_;
    Group const* groups = groups_;
    uint64_t offset = 0;
    while (true) {
        GroupId group_id = (hash >> GROUP_BITS) & mask;
        auto& group = groups[group_id];
        uint pos = hash & GROUP_MASK;
        // cout << "Try [" << group_id << "," << pos<< "] of " << allocated() << "\n";
        if (group.bit(pos) == 0) return 0;
        ArmyId i = data_arena_.converted_id(group, pos);
        if (army == army_set.cat(i)) return i;
        hash += ++offset;
    }
}

void ArmySetSparse::resize() {
    // if (CHECK) check(__FILE__, __LINE__);

    DataArena new_arena;
    new_arena.init();
    array<GroupBuilder, GROUP_BUILDERS> groups_low;
    array<GroupBuilder, GROUP_BUILDERS> groups_high;

    GroupId old_nr_groups = nr_groups();
    GroupId new_nr_groups = old_nr_groups * 2;
    remallocate(groups_, old_nr_groups, new_nr_groups, memory_flags_);
    Group* groups = groups_;
    GroupId mask = new_nr_groups-1;
    mask_ = mask;
    left_ +=
        + FACTOR(new_nr_groups * GROUP_SIZE)
        - FACTOR(old_nr_groups * GROUP_SIZE);
    //logger << "Resize ArmySetSparse: " << old_groups << " -> " << new_groups << ", new size=" << new_nr_groups * GROUP_SIZE << " (" << size() << " armies)" << endl;

    if (ARMYSET_CACHE) {
        lock_guard<mutex> lock{exclude_cache_};

        size_t old_size_cache = allocated_cache() * Element::SIZE;
        size_t new_size_cache = 2 * old_size_cache;
        remallocate(cache_, old_size_cache+ARMY_PADDING, new_size_cache+ARMY_PADDING);
        std::memcpy(cache_ + old_size_cache, cache_, old_size_cache);
        mask_cache_ = 2 * mask_cache_ + 1;
    }

    //print(logger, false);
    //logger << "Start\n" << flush;

    for (GroupId g_low = 0, g_high = old_nr_groups;
         g_low < old_nr_groups;
         ++g_low, ++g_high) {
        uint g = g_low % GROUP_BUILDERS;
        if (g_low >= GROUP_BUILDERS) {
            new_arena.copy(groups, g_low  - GROUP_BUILDERS, groups_low [g]);
            new_arena.copy(groups, g_high - GROUP_BUILDERS, groups_high[g]);
        }
        groups_low [g].clear();
        groups_high[g].clear();
        auto const& old_group = groups[g_low];
        uint n = old_group.bits();
        if (n == 0) continue;
        DataId old_data_id = old_group.data_id();
        char const* RESTRICT ptr = data_arena_.data(n-1, old_data_id);
        for (uint i=0; i<n; ++i, ptr += Element::SIZE) {
            auto& old_element = Element::element(ptr);
            uint64_t hash = old_element.hash() >> ARMY_SUBSET_BITS;
            // logger << "Rehashing " << old_element.id() << ", hash " << hex << hash << dec << "\n" << Image{old_element.armyZ()};
            ArmyId offset = 0;
            while (true) {
                uint pos = hash & GROUP_MASK;
                ArmyId group_id = (hash >> GROUP_BITS) & mask;
                // logger << "Try [" << group_id << "," << pos << "]\n";
                auto& group_builders = group_id < old_nr_groups ?
                                                  groups_low : groups_high;
                GroupId g = group_id < old_nr_groups ? g_low : g_high;
                g -= group_id;
                // g must be an unsigned type!
                if (g >= GROUP_BUILDERS) {
                    // logger << "Far move g=" << g << ", g_low=" << g_low << ", g_high=" << g_high << endl;
                    overflow(old_element);
                    break;
                } else {
                    uint gb = (g_low - g) % GROUP_BUILDERS;
                    GroupBuilder& group_builder = group_builders[gb];
                    if (!group_builder.bit(pos)) {
                        // logger << "Hit\n";
                        group_builder.copy(pos, old_element);
                        break;
                    }
                }
                hash += ++offset;
                // logger << "Miss\n";
            }
            // logger.flush();
        }
        // old_group._free_data();
    }
    overflow_mark();
    for (GroupId g_low = old_nr_groups < GROUP_BUILDERS ? 0 : old_nr_groups-GROUP_BUILDERS; g_low < old_nr_groups; ++g_low) {
        uint g = g_low % GROUP_BUILDERS;
        GroupId g_high = g_low + old_nr_groups;

        new_arena.copy(groups, g_low , groups_low [g]);
        new_arena.copy(groups, g_high, groups_high[g]);
    }

    // if (CHECK) new_arena.check(groups, new_nr_groups, size(), overflowed(), __FILE__, __LINE__);
    data_arena_.copy(new_arena);

    //print(logger, false);
    //logger << "Resize half done\n" << flush;
    // if (CHECK) data_arena_.check(groups_, new_nr_groups, size(), overflowed(), __FILE__, __LINE__);

    // logger << "overflow " << overflowed() << " / " << old_nr_groups << endl;
    while (_overflowed()) {
        Element const& old_element = overflow_pop();
        ArmyId hash = old_element.hash() >> ARMY_SUBSET_BITS;
        // logger << "Rehashing overflow " << old_element.id() << ", hash " << hex << hash << dec << "\n" << Image{old_element.armyZ()};
        ArmyId offset = 0;
        while (true) {
            ArmyId group_id = (hash >> GROUP_BITS) & mask;
            auto& new_group = groups[group_id];
            uint pos = hash & GROUP_MASK;
            // logger << "Try [" << group_id << "," << pos << "]\n";
            if (new_group.bit(pos) == 0) {
                // logger << "Hit\n";
                data_arena_.append(groups, group_id, pos, old_element);
                break;
            }
            hash += ++offset;
            // logger << "Miss\n";
        }
    }

    if (CHECK) check(0, __FILE__, __LINE__);
    //print(logger, false);
    //logger << "Resize done\n" << flush;
}

void ArmySetSparse::_convert_hash(uint unit, Coord* armies, ArmyId nr_elements, bool keep) {
    if (!BUILTIN_CONSTANT(keep)) throw_logic("keep must be a constant");
    // cout << *this;

    if (CHECK) check(nr_elements, __FILE__, __LINE__);

    if (overflow_) {
        demallocate(overflow_, overflow_size_);
        overflow_ = nullptr;
    }

    if (ARMYSET_CACHE && cache_) {
        demallocate(cache_, allocated_cache() * Element::SIZE+ARMY_PADDING);
        cache_ = nullptr;
    }

    GroupId n_groups = nr_groups();
    Group* groups = groups_;

    for (GroupId g=unit; g<n_groups; g += work_units()) {
        auto& group = groups[g];
        uint n = group.bits();
        // cout << "Converting group " << g << " with " << n << " elements\n";
        if (n == 0) continue;
        DataId old_data_id = group.data_id();
        char const* RESTRICT old_ptr = data_arena_.data(n-1, old_data_id);
        for (uint i=0; i<n; ++i, old_ptr += Element::SIZE) {
            auto& old_element = Element::element(old_ptr);
            auto armyZ = old_element.armyZ();
            if (CHECK && (UNLIKELY(old_element.id() > nr_elements) ||
                          UNLIKELY(old_element.id() == 0)))
                throw_logic("Element " + to_string(old_element.id()) + " is out of range [1.." + to_string(nr_elements) + "]");
            std::copy(armyZ.begin(), armyZ.end(), &armies[old_element.id() * static_cast<size_t>(ARMY)]);
        }
        if (keep) group.data_id() = data_arena_.converted_data_id(n, old_data_id);
    }
    if (keep) {
        unlock();
        data_arena_.post_convert();
    } else {
        demallocate(groups, n_groups, memory_flags_);
        groups_ = nullptr;
        unlock();
        data_arena_.free();
    }
}

size_t ArmySetSparse::overflow_max() const {
    return overflow_max_ / Element::SIZE;
}

void ArmySetSparse::print(ostream& os, bool show_boards, Coord const* armies) const {
    GroupId n_groups = nr_groups();
    Group* groups = groups_;
    for (GroupId g=0; g<n_groups; ++g) {
        os << "\n{";
        auto& group = groups[g];
        if (group.bitmap()) {
            uint n = group.bits();
            DataId data_id = group.data_id();
            if (armies) {
                ArmyId const* RESTRICT ptr = data_arena_.converted_data(n-1, data_id);
                for (uint i=0; i<GROUP_SIZE; ++i)
                    if (group.bit(i)) {
                        os << " " << *ptr++;
                    } else
                        os << " D";
            } else {
                char const* RESTRICT ptr = data_arena_.data(n-1, data_id);
                for (uint i=0; i<GROUP_SIZE; ++i)
                    if (group.bit(i)) {
                        Element const& element = Element::element(ptr);
                        os << " " << element.id();
                        ptr += Element::SIZE;
                    } else
                        os << " D";
            }
        }
        os << " }";
    }
    os << " (" << static_cast<void const *>(this) << ")\n";

    if (!show_boards) return;

    auto mask = mask_;
    for (GroupId g=0; g<n_groups; ++g) {
        auto& group = groups[g];
        if (group.bitmap()) {
            uint n = group.bits();
            DataId data_id = group.data_id();
            if (armies) {
                ArmyId const* RESTRICT ptr = data_arena_.converted_data(n-1, data_id);
                for (uint i=0; i<GROUP_SIZE; ++i)
                    if (group.bit(i)) {
                        ArmyId id = *ptr++;
                        ArmyZconst const army{armies[id * static_cast<size_t>(ARMY)]};
                        auto h = army.hash() >> ARMY_SUBSET_BITS;
                        os << "Army " << id << ", hash " << hex << h << dec << " [" << ((h >> GROUP_BITS) & mask) << "," << (h & GROUP_MASK) << "]\n" << Image{army};
                    }
            } else {
                char const* RESTRICT ptr = data_arena_.data(n-1, data_id);
                for (uint i=0; i<GROUP_SIZE; ++i)
                    if (group.bit(i)) {
                        Element const& element = Element::element(ptr);
                        auto h = element.hash() >> ARMY_SUBSET_BITS;
                        os << "Army " << element.id() << ", hash " << hex << h << dec << " [" << ((h >> GROUP_BITS) & mask) << "," << (h & GROUP_MASK) << "]\n" << Image{element.armyZ()};
                        ptr += Element::SIZE;
                    }
            }
        }
    }
}

void ArmySetSparse::check(ArmyId nr_elements, char const* file, int line) const {
    if (UNLIKELY(!groups_))
        throw_logic("No groups", file, line);
    if (UNLIKELY(!overflow_))
        throw_logic("No overflow space", file, line);
    if (UNLIKELY(!overflow_size_))
        throw_logic("Empty overflow space", file, line);
    if (UNLIKELY(overflow_size_ % Element::SIZE))
        throw_logic("Overflow space is not a multiple of Element::SIZE", file, line);
    if (UNLIKELY(overflow_used_ % Element::SIZE))
        throw_logic("Overflow space used is not a multiple of Element::SIZE", file, line);
    if (UNLIKELY(overflow_max_ > overflow_size_))
        throw_logic("Excessive max overflow", file, line);
    if (UNLIKELY(overflow_max_ % Element::SIZE))
        throw_logic("Max Overflow is not a multiple of Element::SIZE", file, line);
    data_arena_.check(groups_, nr_groups(), size(), 0, nr_elements, file, line);
}

size_t ArmySetSparse::memory_report(ostream& os, string const& prefix) const {
    size_t sz = 0;

    if (ARMYSET_CACHE) {
        os << prefix << "cache = ";
        if (cache_) {
            os << "Element[" << allocated_cache() << "] (" << allocated_cache() * Element::SIZE+ARMY_PADDING << " bytes)\n";
            sz += allocated_cache() * Element::SIZE+ARMY_PADDING;
        } else os << "nullptr\n";
    }

    os << prefix << "groups = ";
    if (groups_) {
        os << "Group[" << nr_groups() << "] (" << nr_groups() * sizeof(Group) << " bytes, " << (memory_flags_ & ALLOC_LOCK ? "locked" : "unlocked") << ")\n";
        sz += nr_groups() * sizeof(Group);

        size_t arena = 0;
        os << prefix << "data arena: char[]";
        arena += data_arena_.memory_report(os);
        os << " = " << arena << "\n";
        sz += arena;
    } else os << "nullptr\n";

    os << prefix << "overflow = ";
    if (overflow_) {
        os << "char[" << overflow_size_ << "]\n";
        sz += overflow_size_;
    } else os << "nullptr\n";

    return sz;
}

size_t ArmySubsets::memory_report(ostream& os, string const& prefix) const {
    size_t sz = 0;
    uint i=0;
    auto pre = prefix + "  ";
    for (auto& subset: subsets_) {
        os << prefix << " subset[" << setw(2) << i << "]:\n";
        sz += subset.memory_report(os, pre);
        ++i;
    }
    return sz;
}

ArmySet::ArmySet(bool lock):
    armies_{nullptr},
    memory_flags_{MLOCK ? lock * ALLOC_LOCK : 0} {
        init();
    }

ArmySet::~ArmySet() {
    if (armies_)
        demallocate(armies_+ARMY, size() * static_cast<size_t>(ARMY) + ARMY_PADDING);
}

void ArmySet::init() {
    size_ = 0;
    if (memory_flags_ & ALLOC_LOCK)
        for (auto& subset: subsets_) subset.lock();
    for (auto& subset: subsets_) subset._init();
}

void ArmySet::clear() {
    for (auto& subset: subsets_) subset.clear();
    if (armies_) {
        demallocate(armies_+ARMY, size() * static_cast<size_t>(ARMY) + ARMY_PADDING);
        armies_ = nullptr;
    }
    init();
}

void ArmySet::lock() {
    if (!MLOCK) return;
    if (memory_flags_ & ALLOC_LOCK) throw_logic("Already locked");
    memory_flags_ |= ALLOC_LOCK;
    if (!armies_)
        for (auto&subset: subsets_) subset.lock();
}

void ArmySet::unlock() {
    // Only unlock the groups_ spine (if it is actively being built)
    if (!MLOCK) return;
    if (!(memory_flags_ & ALLOC_LOCK)) throw_logic("Already unlocked");
    memory_flags_ &= ~ALLOC_LOCK;
    if (!armies_)
        for (auto& subset: subsets_) subset.unlock();
}

uint64_t army_hash_noinline(Coord const* base) {
    return army_hash(base);
}

void ArmyPos::store_noinline(Coord const val) {
    store(val);
}

template<class AnyArmy>
ArmyId ArmySet::find(AnyArmy const& army) const {
    if (UNLIKELY(!armies_))
        throw_logic("ArmySet::find without armies");
    uint64_t hash = army_hash_noinline(army.begin());
    return subsets_[hash & ARMY_SUBSETS_MASK].find(*this, army, hash >> ARMY_SUBSET_BITS);
}

void ArmySet::_convert_hash(atomic<uint>& todo, bool keep) {
    auto armies = armies_;
    auto nr_elements = size();
    while (true) {
        uint work = --todo;
        if (static_cast<int>(work) < 0) break;
        uint subset = work / ArmySubset::work_units();
        uint unit   = work % ArmySubset::work_units();
        subsets_[subset]._convert_hash(unit, armies, nr_elements, keep);
    }
    update_allocated();
}

void ArmySet::__convert_hash(uint thid, atomic<uint>* todo, bool keep) {
    tid = thid;
    if (keep) _convert_hash(*todo, true);
    else      _convert_hash(*todo, false);
}

void ArmySet::_convert_hash(bool keep) {
    if (!main_thread())
        throw_logic("_convert_hash should not be called from a subthread");
    if (armies_) throw_logic("Already converted ArmySetSparse");

    mallocate(armies_, size() * static_cast<size_t>(ARMY) + ARMY_PADDING);
    armies_ -= ARMY;

    uint n = work_units();
    atomic<uint> todo{n};
    vector<future<void>> results;
    if (nr_threads < n) n = nr_threads;
    for (uint t=1; t < n; ++t)
        results.emplace_back(async(launch::async, &ArmySet::__convert_hash, this, t, &todo, keep));
    __convert_hash(0, &todo, keep);

    for (auto& result: results) result.get();
}

void ArmySet::drop_hash() {
    _convert_hash(false);
}

void ArmySet::convert_hash() {
    _convert_hash(true);
}

size_t ArmySet::overflow_max() const  {
    size_t omax = 0;
    for (auto& subset: subsets_)
        if (subset.overflow_max() > omax) omax = subset.overflow_max();
    return omax;
}

void ArmySet::check(char const* file, int line) const {
    if (UNLIKELY(armies_))
        throw_logic("Check after convert not implememted (yet)", file, line);

    ArmyId nr_elements = size();
    for (auto& subset: subsets_) subset.check(nr_elements, file, line);
}

size_t ArmySet::memory_report(ostream& os, string const& prefix) const {
    size_t sz = 0;
    os << prefix << "armies = ";
    if (armies_) {
        os << "Coord[" << size() << " * " << ARMY << " + " << ARMY_PADDING << "] (" << size() * sizeof(Coord) * ARMY << " bytes)\n";
        sz += (size() * ARMY + ARMY_PADDING) * sizeof(Coord);
    } else os << "nullptr\n";

    sz += subsets_.memory_report(os, prefix);
    os << prefix << "ArmySet total memory = " << sz << " bytes\n";
    return sz;
}

FullMove::FullMove(char const* str): FullMove{} {
    auto ptr = str;
    if (!ptr[0] || strcmp(ptr, "pass") == 0) {
        if (!pass) throw_logic("Pass is invalid with the current options");
        return;
    }
    while (true) {
        char ch = *ptr++;
        if (ch < letters[0] || ch >= letters[X]) break;
        uint x = ch - 'a';
        if (x >= X) break;
        uint y = 0;
        while (true) {
            ch = *ptr++;
            if (ch < '0' || ch > '9') break;
            y = y * 10 + ch - '0';
            if (y > Y) break;
        }
        --y;
        if (y >= Y) break;
        emplace_back(x, y);
        if (!ch) {
            if (size() == 1) throw_logic("Move cannot be a single coordinate");
            return;
        }
        if (ch != '-') break;
    }
    throw_logic("Could not parse full move '" + string(str) + "'");
}

Coord FullMove::from() const {
    if (UNLIKELY(size() < 2)) {
        if (empty()) throw_logic("Empty full_move");
        throw_logic("Single coordinate full move");
    }
    return (*this)[0];
}

Coord FullMove::to()   const {
    if (UNLIKELY(size() < 2)) {
        if (empty()) throw_logic("Empty full_move");
        throw_logic("Single coordinate full move");
    }
    return (*this)[size()-1];
}

Move FullMove::move() const {
    if (UNLIKELY(size() < 2)) {
        if (empty()) throw_logic("Empty full_move");
        throw_logic("Single coordinate full move");
    }
    return Move{(*this)[0], (*this)[size()-1]};
}

void FullMove::move_expand(Board const& board, Move const& move) {
    emplace_back(move.from);
    if (move.from.parity() != move.to.parity()) {
        // Must be a slide. Check though
        emplace_back(move.to);
        auto slide_targets = move.from.slide_targets();
        for (uint r = 0; r < RULES; ++r, slide_targets.next())
            if (slide_targets.current() == move.to) return;
        throw_logic("Move is not a slide but has different parity");
    }

    // Must be a jump
    Image image{board};
    if (closed_loop) image.set(move.from, EMPTY);
    array<Coord, MAX_X*MAX_Y/4+1> reachable;
    array<int,   MAX_X*MAX_Y/4+1> previous;
    reachable[0] = move.from;
    int nr_reachable = 1;
    for (int i=0; i < nr_reachable; ++i) {
        auto jumpees      = reachable[i].jumpees();
        auto jump_targets = reachable[i].jump_targets();
        for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
            auto const jumpee = jumpees.current();
            auto const target = jump_targets.current();
            if (!image.jumpable(jumpee, target)) continue;
            image.set(target, COLORS);
            previous [nr_reachable] = i;
            reachable[nr_reachable] = target;
            if (target == move.to) {
                array<Coord, MAX_X*MAX_Y/4+1> trace;
                int t = 0;
                while (nr_reachable) {
                    trace[t++] = reachable[nr_reachable];
                    nr_reachable = previous[nr_reachable];
                }
                while (t > 0) emplace_back(trace[--t]);
                return;
            }
            ++nr_reachable;
        }
    }
    throw_logic("Move is a not a jump but has the same parity");
}

void FullMove::loop_expand(Board const& board, bool blue_to_move) {
    Army const& army = blue_to_move ? board.blue() : board.red();

    Image image{board};
    array<Coord, MAX_X*MAX_Y/4+1> reachable;
    array<int,   MAX_X*MAX_Y/4+1> previous;
    for (Coord const pos: army) {
        image.set(pos, EMPTY);
        reachable[0] = pos;
        int nr_reachable = 1;
        for (int i=0; i < nr_reachable; ++i) {
            auto jumpees      = reachable[i].jumpees();
            auto jump_targets = reachable[i].jump_targets();
            for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
                auto const jumpee = jumpees.current();
                auto const target = jump_targets.current();
                if (!image.jumpable(jumpee, target)) continue;
                image.set(target, COLORS);
                previous [nr_reachable] = i;
                reachable[nr_reachable] = target;
                if (target == pos) {
                    emplace_back(pos);
                    array<Coord, MAX_X*MAX_Y/4+1> trace;
                    int t = 0;
                    while (nr_reachable) {
                        trace[t++] = reachable[nr_reachable];
                        nr_reachable = previous[nr_reachable];
                    }
                    while (t > 0) emplace_back(trace[--t]);
                    return;
                }
                ++nr_reachable;
            }
        }
        for (int i=1; i < nr_reachable; ++i) image.set(reachable[i], EMPTY);
        image.set(pos, blue_to_move ? BLUE : RED);
    }
    throw_logic("Could not find loop");
}

FullMove::FullMove(Board const& board_from, Board const& board_to, bool blue_to_move) : FullMove{} {
    //bool blue_diff = board_from.blue() !=  board_to.blue();
    //bool red_diff  = board_from.red()  !=  board_to.red();
    // Temporary workaround until C++17 will support overallocated classes
    bool blue_diff = 0 != memcmp(&board_from.blue(), &board_to.blue(), sizeof(Coord) * ARMY);
    bool red_diff  = 0 != memcmp(&board_from.red(),  &board_to.red(), sizeof(Coord) * ARMY);

    if (blue_to_move) {
        if (red_diff) throw_logic("Blue to move but red is different");
        if (blue_diff) {
            Move move{board_from.blue(), board_to.blue()};
            move_expand(board_from, move);
            return;
        }
        if (pass) return;
        if (!closed_loop) throw_logic("Invalid null move");
        loop_expand(board_from, true);
    } else {
        if (blue_diff) throw_logic("Red to move but blue is different");
        if (red_diff) {
            Move move{board_from.red(), board_to.red()};
            move_expand(board_from, move);
            return;
        }
        if (pass) return;
        if (!closed_loop) throw_logic("Invalid null move");
        loop_expand(board_from, false);
    }
}

string FullMove::str() const {
    if (empty()) return "pass";
    string result;
    for (auto const &move: *this) {
        result += move.str();
        result += "-";
    }
    if (result.size()) result.pop_back();
    return result;
}

void Tables::init() {
    array<array<Norm, 2*MAX_X-1>, 2*MAX_Y-1> norm;
    array<array<Norm, 2*MAX_X-1>, 2*MAX_Y-1> distance;
    array<Diff,MAX_RULES> directions;
    uint rule = 0;
    infinity_ = 0;
    for (uint y=0; y<2*Y-1; ++y) {
        int const dy = y - (Y-1);
        int const ay = abs(dy);
        for (uint x=0; x<2*X-1; ++x) {
            int const dx = x - (X-1);
            int const ax = abs(dx);
            Norm n =
                RULES == 8 ? max(ax, ay) :
                RULES == 6 ? (ax+ay+abs(dx+dy))/2 :
                RULES == 4 ? ax+ay :
                (throw_logic("Unknown rule " + to_string(RULES)), 1);
            norm[y][x] = n;
            distance[y][x] = n <= 2 ? 0 : n-2;
            infinity_ = max(infinity_, n);
            if (n == 1) {
                if (rule >= RULES) throw_logic("too many moves");
                directions[rule++] = Diff{dx, dy};
            }
        }
    }
    if (rule < RULES) throw_logic("too few directions");
    lib_sort(&directions[0], &directions[RULES]);
    if (false) {
        cout << "Rules:\n";
        for (uint r=0; r<RULES; ++r) cout << "  " << directions[r] << "\n";
    }
    ++infinity_;
    if (infinity_ >= NBITS)
        throw_logic("Max distance does not fit in Nbits");
    Ninfinity_ = NLEFT >> infinity_;

    // Set up distance tables
    for (uint y_slow = 0; y_slow < Y; ++y_slow) {
        auto y_top = y_slow + (Y-1);
        for (uint x_slow = 0; x_slow < X; ++x_slow) {
            auto& distances = distance_[Coord{x_slow, y_slow}];
            auto x_top = x_slow + (X-1);
            for (uint y=0; y<Y; ++y) {
                auto dy = y_top - y;
                for (uint x=0; x<X; ++x) {
                    auto dx = x_top - x;
                    distances[Coord{x, y}] = distance[dy][dx];
                }
            }
        }
    }

    // Set up move tables (slide and jump)
    for (uint y=0; y<Y; ++y) {
        for (uint x=0; x<X; ++x) {
            Coord pos{x, y};
            Offsets slide_targets, jumpees, jump_targets;
            int jump  = 0;
            int slide = 0;
            for (uint r=0; r<RULES; ++r) {
                int tx = x + directions[r].dx();
                if (tx < 0 || tx >= static_cast<int>(X)) continue;
                int ty = y + directions[r].dy();
                if (ty < 0 || ty >= static_cast<int>(Y)) continue;
                slide_targets[slide] = Coord{tx, ty};
                ++slide;

                int jx = tx + directions[r].dx();
                if (jx < 0 || jx >= static_cast<int>(X)) continue;
                int jy = ty + directions[r].dy();
                if (jy < 0 || jy >= static_cast<int>(Y)) continue;
                jumpees     [jump] = Coord{tx, ty};
                jump_targets[jump] = Coord{jx, jy};
                ++jump;
            }
            while (slide < 8) {
                slide_targets[slide] = pos;
                ++slide;
            }
            slide_targets_[pos].set(slide_targets);
            while (jump < 8) {
                jumpees     [jump] = pos;
                jump_targets[jump] = pos;
                ++jump;
            }
            jumpees_     [pos].set(jumpees);
            jump_targets_[pos].set(jump_targets);
        }
    }

    // Fill base
    base_blue_.zero();
    base_red_ .zero();
    auto& blue = start_.blue();
    auto& red  = start_.red();
    int const width  = X;
    int const height = Y;
    int a = ARMY;
    if (a > width * height)
        throw(range_error("Army of " + to_string(a) + " does not fit on the board"));
    int i = 0;
    for (int d = 0; a; ++d) {
        // The part of the diagonal that is on the board
        int const x_min = max(0, d-(height-1));
        int const x_max = min(d, width-1);
        int const n = min(x_max-x_min+1, a);
        a -= n;
        // As close to the middle of the diagonal as the board allows
        int x = clamp(d - (d+1-n)/2, x_min+n-1, x_max);
        int y = d-x;
        // cout << "[" << x << ", " << y << "]\n";
        for (int k=0; k<n; ++k, ++i, --x, ++y) {
            blue[i] = Coord{x, y};
            red[i]  = Coord{width-1-x, height-1-y};
            base_blue_[blue[i]] = 1;
            base_red_ [red [i]] = 1;
        }
    }
    lib_sort(blue.begin(), blue.end());
    lib_sort(red .begin(), red .end());
    if (DO_ALIGN)
        for (uint i=ARMY; i < ARMY+ARMY_PADDING; ++i) {
            blue[i] = Coord::MAX();
            red [i] = Coord::MAX();
        }

    for (auto const pos: blue) {
        if (base_red_[pos])
            throw_logic("Red and blue overlap");
        if (!base_blue_[pos.symmetric()])
            throw_logic("Asymmetric bases not supported (yet)");
    }

    // Set up the lines a soldier has to cross to reach the red base
    uint min_x = X, min_y = Y, min_diagonal = X+Y;
    for (auto const r: red) {
        min_x = min(min_x, r.x());
        min_y = min(min_y, r.y());
        min_diagonal = min(min_diagonal, r.x() + r.y());
    }
    lines_.fill(0);
    lines_needed_.fill(0);
    for (uint y=0; y < Y; ++y)
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            Lines lines =
                static_cast<Lines>(1) << x |
                static_cast<Lines>(1) << (LINES_ROW + y);
            Lines needed = 0;
            for (uint i=x+1; i<min_x; i += 2)
                needed |= static_cast<Lines>(1) << i;
            for (uint i=y+1; i<min_y; i += 2)
                needed |= static_cast<Lines>(1) << (LINES_ROW + i);
            if (RULES != 8) {
                lines |= static_cast<Lines>(1) << (LINES_DIAGONAL + x+y);
                for (uint i=x+y+1; i<min_diagonal; i += 2)
                    needed |= static_cast<Lines>(1) << (LINES_DIAGONAL + i);
            }
            lines_[pos] = lines;
            lines_needed_[pos] = needed;
        }

    // Set up edge, distance and parity tables
    for (uint y=0; y < Y; ++y) {
#if !__BMI2__
        Parity y_parity = y%2;
#endif // !__BMI2__
        for (uint x=0; x < X; ++x) {
            Norm d_red = infinity_;
            Norm d_blue = infinity_;
            Coord const pos{x, y};
            for (uint i=0; i<ARMY; ++i) {
                uint dy = (Y-1)+y-red[i].y();
                uint dx = (X-1)+x-red[i].x();
                Norm d1 = norm[dy][dx];
                if (d1 < d_red) d_red = d1;

                dy = (Y-1)+y-blue[i].y();
                dx = (X-1)+x-blue[i].x();
                d1 = norm[dy][dx];
                if (d1 < d_blue) d_blue = d1;
            }
            Ndistance_base_red_[pos] =
                d_red == 0 ? Ninfinity_ :
                d_red > 2  ? NLEFT >> (d_red-2) :
                NLEFT;
            edge_red_[pos] = d_red == 1;
            progress_ [pos] = 1 + d_blue;
            progress0_[pos] = d_blue == 0 ? 0 : 1 + d_blue;
#if !__BMI2__
            Parity x_parity = x % 2;
            parity_[pos]  = 2*y_parity + x_parity;
#endif // !__BMI2__
        }
    }

    parity_count_.fill(0);
    for (auto const r: red)
        ++parity_count_[parity(r)];

    // Consider each slide onto the red base as a step from the parity of its
    // start to the parity of its target. A group of such slides can only leave
    // all parity counts unchanged if these steps contain a cycle
    array<array<bool, 4>, 4> parity_step{};
    for (uint y=0; y < Y; ++y)
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            if (base_red_[pos]) continue;
            auto targets = slide_targets(pos);
            for (uint r = 0; r < RULES; ++r, targets.next()) {
                auto const target = targets.current();
                if (base_red_[target])
                    parity_step[parity(pos)][parity(target)] = true;
            }
        }
    // Transitive closure
    for (uint via=0; via<4; ++via)
        for (uint from=0; from<4; ++from)
            for (uint to=0; to<4; ++to)
                if (parity_step[from][via] && parity_step[via][to])
                    parity_step[from][to] = true;
    slides_can_cancel_ = false;
    for (uint p=0; p<4; ++p)
        if (parity_step[p][p]) slides_can_cancel_ = true;

    deep_red_.fill(0);
    shallow_red_.fill(0);
    deepness_.fill(2);
    nr_deep_red_ = 0;
    uint shallow_red = ARMY;
    BoardTable<uint8_t> seen;
    seen.zero();
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            nr_slide_jumps_red_[pos] = 0;
            if (base_red_[pos]) {
                auto const leaves_base = [this](auto targets) {
                    for (uint r = 0; r < RULES; ++r, targets.next())
                        if (!base_red(targets.current())) return true;
                    return false;
                };
                if (leaves_base(jump_targets(pos)) ||
                    leaves_base(slide_targets(pos))) {
                    shallow_red_[pos] = 1;
                    deep_red_base_[--shallow_red] = pos;
                } else {
                    deep_red_[pos] = 1;
                    deepness_[pos] = 0;
                    deep_red_base_[nr_deep_red_++] = pos;
                }

            } else {
                auto const pos_parity = parity(pos);
                // We are outside the red base
                auto steps1 = slide_targets(pos);
                for (uint r = 0; r < RULES; ++r, steps1.next()) {
                    auto const target1 = steps1.current();
                    if (target1 == pos) break;
                    if (base_red_[target1]) continue;
                    auto steps2 = slide_targets(target1);
                    for (uint r = 0; r < RULES; ++r, steps2.next()) {
                        auto const target2 = steps2.current();
                        if (target2 == target1) break;
                        if (!base_red_[target2]) continue;
                        if (parity(target2) != pos_parity) continue;
                        if (seen[target2]) continue;
                        seen[target2] = 1;
                        if (nr_slide_jumps_red_[pos] >= RULES)
                            throw_logic("Too many slide_jumps_red");
                        slide_jumps_red_[pos][nr_slide_jumps_red_[pos]++] = target2;
                    }
                }
                for (uint i=0; i < nr_slide_jumps_red_[pos]; ++i)
                    seen[slide_jumps_red_[pos][i]] = 0;
            }
        }
    }
    if (nr_deep_red_ != shallow_red) throw_logic("Inconsistent deep_red_base");

    // Set up the jumps between red base positions
    if (ARMY > static_cast<uint>(std::numeric_limits<uint32_t>::digits))
        throw_logic("Red base does not fit in a bitmask");
    red_bit_.fill(0);
    for (uint i=0; i<ARMY; ++i)
        red_bit_[red[i]] = static_cast<uint32_t>(1) << i;
    red_jumps_.fill(0);
    red_bits_deep_ = 0;
    for (uint i=0; i<ARMY; ++i) {
        if (deep_red_[red[i]]) red_bits_deep_ |= red_bit_[red[i]];
        auto targets = jump_targets(red[i]);
        for (uint r = 0; r < RULES; ++r, targets.next()) {
            auto const target = targets.current();
            if (target != red[i]) red_jumps_[i] |= red_bit_[target];
        }
    }

    for (uint i=0; i<nr_deep_red_; ++i) {
        Coord pos = deep_red_base_[i];
        auto j_targets = jump_targets(pos);
        for (uint r = 0; r < RULES; ++r, j_targets.next()) {
            auto const target = j_targets.current();
            if (target == pos) break;
            if (deepness_[target] == 2) deepness_[target] = 1;
        }
    }

    // Set up the slides from the red edge onto the red base
    edge_slides_.fill(0);
    for (uint y=0; y < Y; ++y)
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            if (!edge_red_[pos]) continue;
            EdgeSlides edge_slides = edge_slides_out(parity(pos));
            auto targets = slide_targets(pos);
            for (uint r = 0; r < RULES; ++r, targets.next()) {
                auto const target = targets.current();
                // Use | since several targets can have the same parity
                if (base_red_[target])
                    edge_slides |= edge_slides_in(parity(target));
            }
            edge_slides_[pos] = edge_slides;
        }

    min_nr_moves_ = start_.min_nr_moves();
}

void Tables::print_Ndistance_base_red(ostream& os) const {
    os << hex;
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << setw(11) << Ndistance_base_red(pos);
        }
        os << "\n";
    }
    os << dec;
}

void Tables::print_base_red(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(base_red(pos));
        }
        os << "\n";
    }
}

void Tables::print_base_blue(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(base_blue(pos));
        }
        os << "\n";
    }
}

void Tables::print_edge_red(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(edge_red(pos));
        }
        os << "\n";
    }
}

void Tables::print_deep_red(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(deep_red(pos));
        }
        os << "\n";
    }
}

void Tables::print_shallow_red(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(shallow_red(pos));
        }
        os << "\n";
    }
}

void Tables::print_deepness(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(deepness(pos));
        }
        os << "\n";
    }
}

void Tables::print_parity(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << static_cast<uint>(parity(pos));
        }
        os << "\n";
    }
}

void Tables::print_nr_slide_jumps_red(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            os << " " << static_cast<uint>(nr_slide_jumps_red(pos));
        }
        os << "\n";
    }
}

void Tables::print_progress(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << setw(2) << static_cast<int>(progress(pos));
        }
        os << "\n";
    }
}

void Tables::print_progress0(ostream& os) const {
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            auto pos = Coord{x, y};
            os << " " << setw(2) << static_cast<int>(progress0(pos));
        }
        os << "\n";
    }
}

void Tables::print_blue_parity_count(ostream& os) const {
    for (auto c: parity_count())
        os << " " << c;
    os << "\n";
}

void Tables::print_red_parity_count(ostream& os) const {
    for (auto c: parity_count())
        os << " " << c;
    os << "\n";
}

void Tables::svg_base_blue(Svg& svg) {
    base_blue_.svg(svg, *this, "Base Blue");
}

void Tables::svg_base_red(Svg& svg) {
    base_red_.svg(svg, *this, "Base Red");
}

void Tables::svg_edge_red(Svg& svg) {
    edge_red_.svg(svg, *this, "Edge Red");
}

void Tables::svg_shallow_red(Svg& svg) {
    shallow_red_.svg(svg, *this, "Shallow Red");
}

void Tables::svg_deep_red(Svg& svg) {
    deep_red_.svg(svg, *this, "Deep Red");
}

void Tables::svg_deepness(Svg& svg) {
    deepness_.svg(svg, *this, "Deepness");
}

void Tables::svg_parity(Svg& svg) {
    BoardTable<Parity> parity;
    for (uint y=0; y < Y; ++y) {
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            parity[pos] = pos.parity();
        }
    }
    parity.svg(svg, *this, "Parity");
}

void Tables::svg_nr_slide_jumps_red(Svg& svg) {
    nr_slide_jumps_red_.svg
        (svg, *this, "Nr blue jumps to base<br/>after red evacuation");
}

void Tables::svg_progress(Svg& svg) {
    progress_.svg(svg, *this, "Progress");
}

void Tables::svg_progress0(Svg& svg) {
    progress0_.svg(svg, *this, "Progress0");
}

Tables tables;
// Sets of squares used by red_landings()
PosSet corridor_set, blue_base_set, red_base_set, board_set;

// The corridor line runs through the average blue end and the average red end of
// all pairs of a blue base square and a red base square that are as close to
// each other as possible in king's steps. The distance of a square to the line
// is measured along a column or a row, whichever is closer to being at a right
// angle to the line. On a square board this distance is |x-y|
void init_red_landings() COLD;
void init_red_landings() {
    Board const& start = tables.start();
    int shortest = MAX_X + MAX_Y;
    double blue_x = 0, blue_y = 0, red_x = 0, red_y = 0;
    int pairs = 0;
    for (auto const b: start.blue())
        for (auto const r: start.red()) {
            int const d = max(abs(static_cast<int>(b.x()) - static_cast<int>(r.x())),
                              abs(static_cast<int>(b.y()) - static_cast<int>(r.y())));
            if (d > shortest) continue;
            if (d < shortest) {
                shortest = d;
                blue_x = blue_y = red_x = red_y = 0;
                pairs = 0;
            }
            blue_x += b.x(); blue_y += b.y();
            red_x  += r.x(); red_y  += r.y();
            ++pairs;
        }
    blue_x /= pairs; blue_y /= pairs;
    red_x  /= pairs; red_y  /= pairs;
    double const dx = red_x - blue_x;
    double const dy = red_y - blue_y;
    double const norm = max(fabs(dx), fabs(dy));
    // Allow for rounding errors in the distance
    double const max_distance = red_corridor + 1e-9;

    for (uint y=0; y<Y; ++y)
        for (uint x=0; x<X; ++x) {
            Coord const pos{x, y};
            board_set.set(pos);
            if (tables.base_blue(pos)) blue_base_set.set(pos);
            if (tables.base_red(pos))  red_base_set.set(pos);
            if (red_corridor < 0 ||
                tables.base_blue(pos) || tables.base_red(pos) ||
                fabs(dy * (x - blue_x) - dx * (y - blue_y)) <= max_distance * norm)
                corridor_set.set(pos);
        }
}

void NextEntry::init() {
    *this = NextEntry{};
    for (uint y=0; y < Y; ++y)
        for (uint x=0; x < X; ++x) {
            Coord const pos{x, y};
            board_.set(pos);
            if (pos.base_red()) red_base_.set(pos);
            column_[x].set(pos);
            row_[y].set(pos);
            diagonal_[x+y].set(pos);
            Lines const lines = pos.lines_needed();
            needed_ |= lines;
            for (uint i=0; i<needed_by_.size(); ++i)
                if (lines >> i & 1) needed_by_[i].set(pos);
        }
    base_entries.init(board_, red_base_);
    base_exits.init(board_, red_base_);
}

void BaseEntries::init(PosSet const& board, PosSet const& base) {
    Jumpees const everywhere{board};
    for (uint p=0; p<4; ++p) {
        Cells& cells = cells_[p];
        cells.nr = base.count(p);
        cells.nr_spare = cells.nr <= MAX_CELLS ? MAX_SPARE : 0;
        if (cells.nr_spare == 0) continue;
        array<PosSet, MAX_CELLS> pos;
        uint nr = 0;
        base.with_parity(p).any_of([&](Coord coord) {
            pos[nr] = PosSet{coord};
            cells.bit[nr] = pos[nr].parts(p);
            ++nr;
            return false;
        });
        // Cells a soldier can jump to from each cell, and from outside the red base
        array<uint, MAX_CELLS> near;
        uint border = 0;
        for (uint i=0; i<cells.nr; ++i) {
            PosSet const jumps = everywhere.jumps(pos[i]) & board;
            near[i] = 0;
            for (uint j=0; j<cells.nr; ++j)
                if (!(jumps & pos[j]).empty()) near[i] |= 1 << j;
            if (!(jumps - base).empty()) border |= 1 << i;
        }
        // All cells that can be reached from outside over the cells in land
        auto const reachable = [&](uint land) {
            uint reach = border & land;
            for (uint old = ~reach; old != reach;) {
                old = reach;
                for (uint i=0; i<cells.nr; ++i)
                    if (old >> i & 1) reach |= near[i] & land;
            }
            return reach;
        };
        array<uint, MAX_CELLS> power;
        uint nr_states = 1;
        for (uint i=0; i<cells.nr; ++i, nr_states *= 3) power[i] = nr_states;
        for (uint spare=0; spare<cells.nr_spare; ++spare) {
            auto& most = cells.most[spare];
            most.assign(nr_states, NEVER);
            for (uint state = nr_states; state-- > 0;) {
                uint red = 0, empty = 0;
                for (uint i=0; i<cells.nr; ++i) {
                    uint const digit = state / power[i] % 3;
                    if (digit == 0) red   |= 1 << i;
                    if (digit == 1) empty |= 1 << i;
                }
                if (reachable(red | empty) != (red | empty)) continue;
                bool const red_can_leave = static_cast<uint>(__builtin_popcount(empty)) <= spare;
                uint const fillable = reachable(empty);
                uint best = 0;
                for (uint i=0; i<cells.nr; ++i) {
                    bool const fill  = fillable >> i & 1;
                    bool const leave = red_can_leave && (red >> i & 1);
                    if (!fill && !leave) continue;
                    uint const next = most[state + power[i]];
                    if (next != NEVER) best = max(best, next + fill);
                }
                most[state] = best;
            }
        }
    }
}

BaseExits::~BaseExits() {
    for (auto& cells: cells_)
        for (auto& needed: cells.needed) delete needed.load();
}

void BitTable::init(uint64_t mask, Value const& value) {
    mask_ = mask;
    uint64_t seed = 0;
    for (uint bits = max(__builtin_popcountll(mask), 1);; ++bits) {
        shift_ = 64 - bits;
        for (uint i=0; i<1000; ++i) {
            // Factors with few bits work best
            factor_ = ~UINT64_C(0);
            for (uint j=0; j<3; ++j) factor_ &= murmur_mix(murmur_mix(++seed));
            values_.assign(static_cast<size_t>(1) << bits, 0);
            vector<bool> used(values_.size());
            // All combinations of the bits in the mask
            uint64_t part = 0;
            do {
                size_t const index = part * factor_ >> shift_;
                if (used[index]) break;
                used[index] = true;
                values_[index] = value(part);
                part = (part - mask) & mask;
            } while (part);
            if (part == 0) return;
        }
    }
}

void BaseExits::init(PosSet const& board, PosSet const& base) {
    Jumpees const everywhere{board};
    for (uint p=0; p<4; ++p) {
        Cells& cells = cells_[p];
        cells.nr = cells.nr_border = 0;
        if (base.count(p) > MAX_CELLS) continue;
        array<PosSet, MAX_CELLS> pos;
        // The positions outside the red base from which a jump can reach each cell
        array<uint64_t, MAX_CELLS> gates;
        uint64_t all_gates = 0;
        for (bool const border: {true, false}) {
            base.with_parity(p).any_of([&](Coord coord) {
                PosSet const cell{coord};
                PosSet const from   = (everywhere.jumps(cell) & board) - base;
                PosSet const beside = next_entry.slides(cell) - base;
                if ((from | beside).empty() == border) return false;
                pos[cells.nr] = cell;
                gates[cells.nr] = from.parts(p);
                all_gates |= from.parts(p);
                cells.bit[cells.nr] = cell.parts(p);
                cells.beside[cells.nr] = beside;
                ++cells.nr;
                return false;
            });
            if (border) cells.nr_border = cells.nr;
        }
        cells.state_empty = 0;
        for (uint i=0, power=1; i<cells.nr; ++i, power *= 3) {
            cells.state_empty += power;
            PosSet const jumps = everywhere.jumps(pos[i]);
            cells.near[i] = 0;
            for (uint j=0; j<cells.nr; ++j)
                if (!(jumps & pos[j]).empty()) cells.near[i] |= 1 << j;
        }
        cells.state.init(base.parts(p), [&](uint64_t bits) {
            uint sum = 0;
            for (uint i=0, power=1; i<cells.nr; ++i, power *= 3)
                if (bits & cells.bit[i]) sum += power;
            return sum;
        });
        cells.enter.init(all_gates, [&](uint64_t bits) {
            uint enter = 0;
            for (uint i=0; i<cells.nr_border; ++i)
                if (gates[i] & ~bits) enter |= 1 << i;
            return enter;
        });
        for (auto& needed: cells.needed) delete needed.load();
        cells.needed = vector<atomic<Needed const*>>(static_cast<size_t>(1) << cells.nr_border);
        cells.open = needed(cells, (1 << cells.nr_border) - 1).data();
    }
}

BaseExits::Needed const& BaseExits::needed(Cells const& cells, uint enter) const {
    auto& place = cells.needed[enter];
    Needed const* result = place.load(memory_order_acquire);
    if (LIKELY(result)) return *result;
    // Two threads can do the same calculation at the same time. Only one result is kept
    Needed const* const calculated = calculate(cells, enter);
    if (place.compare_exchange_strong(result, calculated, memory_order_acq_rel)) return *calculated;
    delete calculated;
    return *result;
}

BaseExits::Needed const* BaseExits::calculate(Cells const& cells, uint enter) const {
    uint const nr = cells.nr;
    // The result after a red soldier outside the red base moved
    uint const border = (1 << cells.nr_border) - 1;
    Needed const* const open = enter == border ? nullptr : &needed(cells, border);

    array<uint, MAX_CELLS> power;
    uint nr_states = 1;
    for (uint i=0; i<nr; ++i, nr_states *= 3) power[i] = nr_states;
    // For each set of empty cells the ones that can be reached from outside
    vector<uint> reach(static_cast<size_t>(1) << nr);
    for (uint empty=0; empty < reach.size(); ++empty) {
        uint set = enter & empty;
        for (uint old = ~set; old != set;) {
            old = set;
            for (uint i=0; i<nr; ++i)
                if (old >> i & 1) set |= cells.near[i] & empty;
        }
        reach[empty] = set;
    }

    auto const result = new Needed(nr_states, MAX_SPARE+1);
    Needed& needed = *result;
    needed[nr_states-1] = 0;
    for (uint spare=0; spare <= MAX_SPARE; ++spare)
        for (uint state = nr_states; state-- > 0;) {
            if (needed[state] <= spare) continue;
            uint red = 0, empty = 0;
            for (uint i=0, rest=state; i<nr; ++i, rest /= 3) {
                red   |= (rest % 3 == 0) << i;
                empty |= (rest % 3 == 1) << i;
            }
            bool const red_can_move = static_cast<uint>(__builtin_popcount(empty)) <= spare;
            uint const change = reach[empty] | (red_can_move ? red : 0);
            bool possible = red_can_move && spare && open && (*open)[state] <= spare-1;
            for (uint i=0; i<nr && !possible; ++i)
                possible = change >> i & 1 && needed[state + power[i]] <= spare;
            if (possible) needed[state] = spare;
        }
    return result;
}

array<uint, 4> BaseExits::states(PosSet const& blue) const {
    array<uint, 4> states{};
    for (uint p=0; p<4; ++p) {
        Cells const& cells = cells_[p];
        if (cells.nr) states[p] = cells.state_empty + cells.state[blue.parts(p)];
    }
    return states;
}

bool BaseExits::possible(Enter const& enter, PosSet const& red, uint spare) const {
    if (spare > MAX_SPARE) return true;
    for (uint p=4; p-- > 0;) {
        Cells const& cells = cells_[p];
        if (cells.nr == 0) continue;
        uint64_t const red_part = red.parts(p);
        uint const state = enter.state[p] - cells.state[red_part];
        uint const in = cells.enter[red_part];
        uint8_t const* const needed = in == (1U << cells.nr_border) - 1 ?
            cells.open : needed_closed(cells, enter.slide_to[p], in);
        if (needed[state] > spare) return false;
    }
    return true;
}

uint8_t const* BaseExits::needed_closed(Cells const& cells, PosSet const& sliders, uint in) const {
    if (!sliders.empty())
        for (uint i=0; i<cells.nr_border; ++i)
            if (!(cells.beside[i] & sliders).empty()) in |= 1 << i;
    return needed(cells, in).data();
}

PosSet::PosSet(Army const& army): PosSet{} {
    uint64_t parts[4] = {0, 0, 0, 0};
    for (uint i=0; i<ARMY; ++i) parts[part(army[i])] |= bit(army[i]);
    for (uint i=0; i<4; ++i) vectors_[i / (4/NR)][i % (4/NR)] = parts[i];
}

Jumpees::Jumpees(PosSet const& occupied):
    right_{occupied.right().no_wrap_right()},
    left_ {occupied.left ().no_wrap_left ()},
    down_ {occupied.down()},
    up_   {occupied.up  ()} {
    if (RULES >= 6) {
        up_right_  = up_  .right().no_wrap_right();
        down_left_ = down_.left ().no_wrap_left ();
    }
    if (RULES == 8) {
        down_right_ = down_.right().no_wrap_right();
        up_left_    = up_  .left ().no_wrap_left ();
    }
}

void Jumpees::add(Jumpees const& jumpees, PosSet const& positions) {
    right_ = right_ | (jumpees.right_ & positions);
    left_  = left_  | (jumpees.left_  & positions);
    down_  = down_  | (jumpees.down_  & positions);
    up_    = up_    | (jumpees.up_    & positions);
    if (RULES >= 6) {
        up_right_  = up_right_  | (jumpees.up_right_  & positions);
        down_left_ = down_left_ | (jumpees.down_left_ & positions);
    }
    if (RULES == 8) {
        down_right_ = down_right_ | (jumpees.down_right_ & positions);
        up_left_    = up_left_    | (jumpees.up_left_    & positions);
    }
}

PosSet::Vector Jumpees::jumps(PosSet::Vector const& set, uint i) const {
    PosSet::Vector const down = PosSet::row_down(set);
    PosSet::Vector const up   = PosSet::row_up(set);
    PosSet::Vector result =
        ((set + set) & right_.vectors_[i]) | (set >> 1 & left_.vectors_[i]) |
        (down & down_.vectors_[i]) | (up & up_.vectors_[i]);
    if (RULES >= 6)
        result |= ((up + up) & up_right_.vectors_[i]) | (down >> 1 & down_left_.vectors_[i]);
    if (RULES == 8)
        result |= ((down + down) & down_right_.vectors_[i]) | (up >> 1 & up_left_.vectors_[i]);
    return result;
}

PosSet Jumpees::jumps(PosSet const& set) const {
    PosSet result;
    for (uint i=0; i<PosSet::NR; ++i) result.vectors_[i] = jumps(set.vectors_[i], i);
    return result;
}

PosSet Jumpees::reachable(PosSet set, PosSet const& land) const {
    for (uint i=0; i<PosSet::NR; ++i) {
        PosSet::Vector v = set.vectors_[i];
        if (PosSet::NR > 1 && PosSet::empty(v)) continue;
        while (true) {
            // Take two jumps for each test, since the end of the loop is hard to
            // predict for the processor
            PosSet::Vector const once  = v | (jumps(v, i) & land.vectors_[i]);
            PosSet::Vector const added = jumps(once, i) & land.vectors_[i] & ~once;
            v = once | added;
            if (PosSet::empty(added)) break;
        }
        set.vectors_[i] = v;
    }
    return set;
}

BoardTable<uint8_t> BoardScore::distance_;
BoardTable<uint8_t> BoardScore::off_diagonal_;
PosSet BoardScore::edge_;
array<int, 4> BoardScore::base_parity_;

// All positions one slide away from a position in the set. The result can contain
// positions outside the board
inline PosSet slides_from(PosSet const& set) {
    PosSet const left = set.left(), right = set.right();
    PosSet result = left | right | set.up() | set.down();
    if (RULES != 4) result = result | right.up() | left.down();
    if (RULES == 8) result = result | left.up()  | right.down();
    return result;
}

void BoardScore::init() {
    edge_ = (slides_from(red_base_set) & board_set) - red_base_set;
    for (uint p=0; p<4; ++p) base_parity_[p] = red_base_set.count(p);

    distance_.zero();
    PosSet reached = red_base_set;
    for (uint8_t distance = 1; true; ++distance) {
        PosSet const added = (slides_from(reached) & board_set) - reached;
        if (added.empty()) break;
        added.any_of([&](Coord const pos) {
            distance_[pos] = distance;
            return false;
        });
        reached = reached | added;
    }

    off_diagonal_.zero();
    if (X+Y > 2)
        board_set.any_of([&](Coord const pos) {
            int const off = static_cast<int>(pos.x() * (Y-1)) - static_cast<int>(pos.y() * (X-1));
            off_diagonal_[pos] = 2 * abs(off) / static_cast<int>(X+Y-2);
            return false;
        });
}

// The number of moves blue still needs is estimated as the sum of these terms:
// - outside: blue soldiers that are not on the red base. Each needs a move
// - slides:  slides blue needs to get the right number of soldiers on each parity,
//            since jumps never change the parity. Each soldier next to the red base
//            can do one of them in the move that brings it in
// - red:     red soldiers on the red base. Each must move away
// - help:    jumpees and slides that are missing on the best way in of a soldier
//            outside the red base. Soldiers on the same parity can use the same ways
//            in, so this is the average per parity, added up over the parities
// Boards that need the same number of moves are ordered by:
// - the distances from the blue soldiers to the red base. The ways in that help looks
//   at change, and a soldier that is nearer can use more of them
// - the distances from the red soldiers to the diagonal between the bases. Blue moves
//   along that diagonal, so red soldiers far away from it are no jumpees
// - a hash, so that the order never depends on how the boards are stored
uint64_t BoardScore::get(Army const& blue_army, Army const& red_army, Factors const& factors) {
    // No way in is counted as longer than this
    uint const MAX_HELP = 12;

    PosSet const blue{blue_army}, red{red_army};
    PosSet const occupied = blue | red;
    PosSet const empty    = board_set - occupied;
    PosSet const outside  = blue - red_base_set;

    array<int, 4> surplus;
    for (uint p=0; p<4; ++p) surplus[p] = blue.count(p) - base_parity_[p];
    int slides = 0;
    if (RULES == 4) {
        // A slide changes one coordinate, so it moves a soldier to the next or the
        // previous parity in the cycle 0, 1, 3, 2
        array<int, 4> sum{{0, surplus[0], surplus[0]+surplus[1], surplus[0]+surplus[1]+surplus[3]}};
        sort(sum.begin(), sum.end());
        slides = sum[3] + sum[2] - sum[1] - sum[0];
    } else
        for (int s: surplus) slides += max(s, 0);
    slides = max(slides - static_cast<int>((blue & edge_).count()), 0);

    // Search backward from the empty positions of the red base for the soldiers that
    // can enter without help, with one missing jumpee or slide, and so on
    Jumpees const jumpees{occupied}, missing{empty};
    // Soldiers that are in the way are ignored, except blue soldiers that are at home
    PosSet const allowed = board_set - (blue & red_base_set);
    PosSet level = red_base_set & empty;
    PosSet seen = level;
    array<uint, 4> help{{0, 0, 0, 0}};
    PosSet todo = outside;
    for (uint cost = 0; cost < MAX_HELP && !todo.empty(); ++cost) {
        level = jumpees.reachable(level, allowed - seen);
        seen = seen | level;
        PosSet const found = level & todo;
        for (uint p=0; p<4; ++p) help[p] += cost * found.count(p);
        todo = todo - found;
        PosSet next = ((slides_from(level) & board_set) - red_base_set) | (missing.jumps(level) & allowed);
        // Red must leave these positions first
        if (cost == 0) next = next | (red & red_base_set);
        level = next - seen;
        seen = seen | level;
    }

    uint64_t needed =
        factors[0] * outside.count() +
        factors[1] * slides +
        factors[2] * (red & red_base_set).count();
    for (uint p=0; p<4; ++p)
        if (uint const soldiers = outside.count(p))
            needed += factors[3] * (help[p] + MAX_HELP * todo.count(p)) / soldiers;
    // In units of 0.01 move
    needed = (needed + FACTOR_ONE/200) / (FACTOR_ONE/100);

    uint distance = 0, off_diagonal = 0;
    for (auto const pos: blue_army) distance     += distance_[pos];
    for (auto const pos: red_army)  off_diagonal += off_diagonal_[pos];

    auto const hash = [](PosSet const& blue, PosSet const& red) {
        return blue.hash() * UINT64_C(0xbf58476d1ce4e5b9) ^ red.hash();
    };
    uint64_t const mixed = min(hash(blue, red), hash(blue.mirror(), red.mirror())) * UINT64_C(0x94d049bb133111eb);

    return
        min<uint64_t>(needed, 0xfffe) << 48 |
        static_cast<uint64_t>(min(distance, 1023U)) << 38 |
        static_cast<uint64_t>(min(off_diagonal, 1023U)) << 28 |
        mixed >> 36;
}

void JumpeeTest::start(Army const& blue) {
    Lines lines = 0;
    missing_ = 0;
    nr_needed_ = 0;
    for (auto const b: blue) {
        lines |= b.lines();
        if (b.base_red()) continue;
        needed_[nr_needed_++] = b.lines_needed();
        missing_ |= b.lines_needed();
    }
    missing_ &= ~lines;
    results_.fill(0);
}

bool JumpeeTest::calculate(Lines missing) const {
    JumpeeCount jumpee_count;
    for (uint i=0; i<nr_needed_; ++i)
        jumpee_count.add(needed_[i] & missing);
    return jumpee_count.possible(nr_needed_, 0);
}

PosSet NextEntry::jumps(PosSet const& set, Jumpees const& jumpees) const {
    return jumpees.jumps(set) & board_;
}

PosSet NextEntry::slides(PosSet const& set) const {
    PosSet const right = set.right();
    PosSet const left  = set.left();
    PosSet from_below = set;
    PosSet from_above = set;
    if (RULES >= 6) {
        from_below = from_below | right;
        from_above = from_above | left;
    }
    if (RULES == 8) {
        from_below = from_below | left;
        from_above = from_above | right;
    }
    return (right | left | from_below.up() | from_above.down()) & board_;
}

PosSet NextEntry::reachable(PosSet const& set, Jumpees const& jumpees, PosSet const& land) const {
    return jumpees.reachable(set, land);
}

PosSet NextEntry::connected(PosSet const& set, PosSet const& extra, Jumpees const& jumpees) const {
    PosSet result = jumps(set, jumpees);
    if (RULES == 8) {
        // Any two corners can be connected (see connections())
        PosSet const beside = set.left() | set.right();
        PosSet const passed = (beside.up() | beside.down()) & extra;
        PosSet const beside_passed = passed.left() | passed.right();
        result = result | ((beside_passed.up() | beside_passed.down()) & board_);
    }
    return result;
}

PosSet NextEntry::connections(PosSet const& from, PosSet const& to) const {
    PosSet const from_right = from.right(), from_left = from.left();
    PosSet const   to_right =   to.right(),   to_left =   to.left();
    PosSet result =
        (from_right  & to_left  ) | (from_left & to_right ) |
        (from.down() & to.up()  ) | (from.up() & to.down());
    if (RULES == 6)
        result = result |
            (from_right.up() & to_left.down()) | (from_left.down() & to_right.up());
    if (RULES == 8) {
        // A soldier can jump over the same jumpee along both diagonals during
        // one move. So any two corners can be connected
        PosSet const from_x = from_right | from_left;
        PosSet const   to_x =   to_right |   to_left;
        result = result | ((from_x.down() | from_x.up()) & (to_x.down() | to_x.up()));
    }
    return result & board_;
}

NextEntry::Goal NextEntry::find_goal(PosSet const& outside, Lines lines_missing, PosSet const& empty) const {
    // missing[n] are the soldiers that need at least n extra jumpees. This is the
    // maximum over the columns, rows and diagonals (see missing_jumpees()).
    // A soldier must cross at most every second line
    uint const SIZE = (MAX_X+MAX_Y)/2 + 2;
    array<PosSet, SIZE> missing;
    uint most = 0;
    for (Lines direction: {
            lines_missing & 0xffff,
            lines_missing & static_cast<Lines>(0xffff) << LINES_ROW,
            lines_missing >> LINES_DIAGONAL << LINES_DIAGONAL}) {
        if (!direction) continue;
        // crossing[n] are the soldiers that must cross at least n of these lines
        array<PosSet, SIZE> crossing;
        uint n = 0;
        for (; direction; direction &= direction-1) {
            PosSet const soldiers = needed_by_[__builtin_ctzll(direction)] & outside;
            if (soldiers.empty()) continue;
            for (uint i=n; i>0; --i)
                crossing[i+1] = crossing[i+1] | (crossing[i] & soldiers);
            crossing[1] = crossing[1] | soldiers;
            if (!crossing[n+1].empty()) ++n;
        }
        for (uint i=1; i<=n; ++i) missing[i] = missing[i] | crossing[i];
        most = max(most, n);
    }

    Goal goal{empty, false};
    uint const nr = outside.count();
    for (uint n=1; n<=most; ++n) {
        // The number of soldiers that need fewer than n jumpees
        uint const sum = nr - missing[n].count();
        if (n <= sum) continue;
        PosSet const soldiers = missing[n] - missing[n+1];
        if (soldiers.empty()) continue;
        goal.urgent = true;
        // One of the soldiers that need n jumpees must enter after at most
        // sum+1 red moves
        if (n > sum+1) return Goal{PosSet{}, true};
        // So each of these red moves must add a jumpee for that soldier
        PosSet useful;
        soldiers.any_of([&](Coord pos) {
            Lines const missing_soldier = pos.lines_needed() & lines_missing;
            PosSet useful_soldier = board_;
            auto const restrict_to = [&useful_soldier, n](uint lines, PosSet const* sets) {
                if (static_cast<uint>(__builtin_popcount(lines)) != n) return;
                PosSet all;
                for (; lines; lines &= lines-1)
                    all = all | sets[__builtin_ctz(lines)];
                useful_soldier = useful_soldier & all;
            };
            restrict_to(missing_soldier              & 0xffff, &column_[0]);
            restrict_to(missing_soldier >> LINES_ROW & 0xffff, &row_[0]);
            restrict_to(missing_soldier >> LINES_DIAGONAL,     &diagonal_[0]);
            useful = useful | useful_soldier;
            return false;
        });
        goal.targets = goal.targets & useful;
    }
    return goal;
}

NextEntry::Goal NextEntry::goal(uint64_t blue_key, PosSet const& outside, Lines missing, PosSet const& empty) const {
    if (!missing) return Goal{empty, false};

    struct Known {
        // 0 if not used
        uint64_t blue_key = 0;
        Lines missing;
        // The result if the whole board is empty
        Goal goal;
    };
    static thread_local array<Known, 1 << GOAL_BITS> cache;
    uint64_t const hash =
        missing * UINT64_C(0x9e3779b97f4a7c15) ^ blue_key * UINT64_C(0xc2b2ae3d27d4eb4f);
    Known& known = cache[hash >> (64 - GOAL_BITS)];
    if (known.blue_key != blue_key || known.missing != missing) {
        known.blue_key = blue_key;
        known.missing  = missing;
        known.goal = goal(outside, ~missing, board_);
    }
    return Goal{known.goal.targets & empty, known.goal.urgent};
}

PosSet NextEntry::find_slides_onto(Enter const& enter, PosSet const& holes) const {
    PosSet result;
    for (uint p=0; p<4; ++p)
        if (!enter.slide_to[p].empty())
            result = result | (slides(holes.with_parity(p)) & enter.slide_to[p]);
    return result;
}

PosSet NextEntry::slides_onto(Enter const& enter, PosSet const& holes) const {
    // For almost all blue armies no soldier may slide
    return enter.slide.empty() ? PosSet{} : find_slides_onto(enter, holes);
}

PosSet NextEntry::able_to_enter(Enter const& enter, PosSet const& sources, PosSet const& holes, Jumpees const& jumpees) const {
    return (jumps(sources, jumpees) & enter.jump) | slides_onto(enter, holes);
}

PosSet NextEntry::entry_holes(Enter const& enter, PosSet const& soldier, PosSet const& holes, Jumpees const& jumpees, PosSet const& empty) const {
    PosSet to;
    if (!(soldier & enter.jump).empty()) to = reachable(soldier, jumpees, empty);
    if (!(soldier & enter.slide).empty())
        for (uint p=0; p<4; ++p)
            if (!(soldier & enter.slide_to[p]).empty()) to = to | slides(soldier).with_parity(p);
    return to & holes;
}

PosSet NextEntry::allow_entry(Goal& goal, Enter const& enter, PosSet const& outside, PosSet const& blue, Jumpees const& jumpees) const {
    // Red can still leave any position, so only blue soldiers block a jump
    PosSet const land    = board_ - blue;
    PosSet const holes   = red_base_ - blue;
    PosSet const sources = reachable(holes, jumpees, land);
    PosSet const able = able_to_enter(enter, sources, holes, jumpees) & outside;
    if (able.empty())
        goal.targets = goal.targets & connections(sources, reachable(outside & enter.jump, jumpees, land));
    return able;
}

void Enter::set(PosSet const& blue) {
    ParityCount parity_count = tables.parity_count();
    EdgeSlides edge_slides = 0;
    int edge_count = 0;
    blue.any_of([&](Coord pos) {
        --parity_count[pos.parity()];
        edge_slides += pos.edge_slides();
        edge_count  += pos.edge_red();
        return false;
    });
    jump = blue;
    slide = PosSet{};
    slide_to.fill(PosSet{});
    state = base_exits.states(blue);
    // Without a wrong parity soldiers can only slide if their changes of parity can
    // cancel out
    if (edge_count == 0 || (min_slides(parity_count) == 0 && !tables.slides_can_cancel())) return;
    blue.any_of([&](Coord pos) {
        if (!pos.edge_red()) return false;
        PosSet const soldier{pos};
        // Slides that are left for the other soldiers
        EdgeSlides const slides = edge_slides - pos.edge_slides();
        if (min_extra_moves(parity_count, slides, edge_count-1) > 0) jump = jump - soldier;
        ParityCount parity_moved = parity_count;
        ++parity_moved[pos.parity()];
        for (uint p=0; p<4; ++p) {
            // Skip parities the soldier cannot slide to
            if (!(pos.edge_slides() >> 8*p & 0xff)) continue;
            --parity_moved[p];
            if (min_extra_moves(parity_moved, slides, edge_count-1) <= 0) {
                slide       = slide       | soldier;
                slide_to[p] = slide_to[p] | soldier;
            }
            ++parity_moved[p];
        }
        return false;
    });
}

Enter const& NextEntry::find_enter(PosSet const& blue) {
    struct Known {
        // Empty if this entry was never used
        PosSet blue;
        Enter enter;
    };
    static thread_local vector<Known> cache(1 << ENTER_BITS);
    Known& known = cache[blue.hash() >> (64 - ENTER_BITS)];
    if (!(known.blue ^ blue).empty()) {
        known.blue = blue;
        known.enter.set(blue);
    }
    return known.enter;
}

void Reasons::start(PosSet const& blue, bool spare_move, uint64_t id) {
    if (!spare_move) enter_.set(blue);
    blue_ = blue;
    spare_move_ = spare_move;
    id_ = id;
    lines_ = needed_ = LineSum{};
    blue.any_of([this](Coord pos) {
        lines_.add(pos.lines());
        if (!pos.base_red()) needed_.add(pos.lines_needed());
        return false;
    });
    credit_ = 0;
    seen_ = 0;
    size_ = 0;
    count_.fill(0);
}

void Reasons::to_front(uint i) {
    if (i == 0) return;
    Reason const reason = reasons_[i];
    copy_backward(reasons_.begin(), reasons_.begin() + i, reasons_.begin() + i + 1);
    reasons_[0] = reason;
}

bool Reasons::explains(PosSet const& red) {
    for (uint i=0; i<size_; ++i)
        if (reasons_[i].holds(red)) {
            to_front(i);
            ++credit_;
            return true;
        }
    return false;
}

void Reasons::restrict_targets(PosSet const& red, PosSet& targets, Holding& holding) {
    for (uint i=0; i<size_; ++i) {
        Reason const& reason = reasons_[i];
        if (!reason.holds(red)) continue;
        if (reason.present.empty()) {
            PosSet const useful = targets & reason.absent;
            if ((useful ^ targets).empty()) continue;
            targets = useful;
            to_front(i);
            if (targets.empty()) return;
        } else if (holding.nr < holding.reasons.size())
            holding.reasons[holding.nr++] = reason;
    }
}

bool Reasons::failed(PosSet const& red, uint64_t nr_positions) {
    credit_ += nr_positions;
    if (seen_ < SEEN_MAX) {
        ++seen_;
        red.any_of([this](Coord pos) {
            ++count_[pos.y() * MAX_X + pos.x()];
            return false;
        });
    }
    return credit_ >= 0 && seen_ >= SEEN_MIN;
}

void Reasons::add(Reason const& reason) {
    if (size_ < NR_REASONS) ++size_;
    // Drops the last reason if there is no place left
    copy_backward(reasons_.begin(), reasons_.begin() + size_ - 1, reasons_.begin() + size_);
    reasons_[0] = reason;
}

uint Reasons::order(Order& positions) const {
    // A position that is used by half of the armies differs most
    auto const same = [this](Coord pos) {
        int const twice = 2 * count_[pos.y() * MAX_X + pos.x()];
        return abs(twice - static_cast<int>(seen_));
    };
    uint nr = 0;
    for (uint y=0; y < Y; ++y)
        for (uint x=0; x < X; ++x)
            positions[nr++] = Coord{x, y};
    stable_sort(positions.begin(), positions.begin() + nr, [&](Coord left, Coord right) {
        return same(left) < same(right);
    });
    return nr;
}

ReasonCache::Place& ReasonCache::find(PosSet const& blue, bool spare_move) {
    // Different for the same blue army with and without a spare move
    uint64_t const hash = (spare_move ? ~blue.hash() : blue.hash()) | 1;
    uint const g = hash >> (64 - GROUP_BITS);
    Group& group = groups_[g];
    auto& places = places_[g];

    for (uint i=0; i<WAYS; ++i)
        if (group.hash[i] == hash &&
            places[i].reasons.spare_move() == spare_move &&
            (places[i].reasons.blue() ^ blue).empty()) {
            group.last_use[i] = ++now_;
            return places[i];
        }

    // A look-ahead claims at most one place for the start position and one for
    // each level where red is to move, so there is always a place without a claim
    static_assert(WAYS > NextEntry::NR_CLAIMS_MAX, "Not enough places in a group");
    uint oldest = WAYS;
    for (uint i=0; i<WAYS; ++i)
        if (!places[i].claims &&
            (oldest == WAYS || group.last_use[i] < group.last_use[oldest]))
            oldest = i;
    if (oldest == WAYS) throw_logic("All places in a group of reasons are claimed");
    group.hash[oldest] = hash;
    group.last_use[oldest] = ++now_;
    places[oldest].reasons.start(blue, spare_move, ++nr_started_);
    return places[oldest];
}

ReasonCache& NextEntry::reason_cache() {
    // Threads only exist during one move, but the reasons stay valid. Each cache
    // is made by the thread that uses it, so its memory is close to that thread
    static array<unique_ptr<ReasonCache>, THREADS_MAX> caches;
    unique_ptr<ReasonCache>& cache = caches[tid];
    if (!cache) cache = make_unique<ReasonCache>();
    return *cache;
}

bool NextEntry::jumpees_in_time(Enter const& enter, PosSet const& blue, PosSet const& red, uint nr, uint red_moves) const {
    // Blue soldiers on the red base have no time to move again
    PosSet const inside  = blue & red_base_;
    PosSet const outside = blue - red_base_;
    PosSet const land    = board_ - inside;
    PosSet const holes   = red_base_ - inside;
    PosSet const near    = slides_onto(enter, holes);
    Jumpees const jumpees{blue | red | red_base_};
    Jumpees const everywhere{board_};

    // Add the extra jumpees one by one. sources are the positions from which a
    // soldier can jump onto the red base with at most extra of them. A soldier can
    // jump over the same extra jumpee several times, but its position before the
    // first and after the last of these jumps is the same or one jump apart. So it
    // is enough to add one jump over any position for each extra jumpee
    PosSet sources = reachable(holes, jumpees, land);
    for (uint extra=0;; ++extra) {
        uint const nr_able = (((sources & enter.jump) | near) & outside).count();
        if (nr_able == nr) return true;
        // This many soldiers must enter after at most extra red moves
        if (nr_able < extra + 1 - red_moves) return false;
        sources = reachable(sources | (jumps(sources, everywhere) & land), jumpees, land);
    }
}

bool NextEntry::entries_in_time(Enter const& enter, PosSet const& blue, PosSet const& red) const {
    // A slide can end on any parity, so the parities can only be told apart without
    if (!enter.slide.empty()) return jumpees_in_time(enter, blue, red, (blue - red_base_).count(), 0);

    // Blue soldiers on the red base have no time to move again
    PosSet const inside  = blue & red_base_;
    PosSet const outside = blue - red_base_;
    PosSet const land    = board_ - inside;
    PosSet const holes   = red_base_ - inside;
    PosSet const open    = holes - red;
    PosSet const parities_open = open.parities();
    PosSet const holes_closed  = holes - parities_open;
    uint const nr = outside.count();
    Jumpees const everywhere{board_};
    Jumpees jumpees{blue | red | red_base_};
    if (!(outside - parities_open).empty())
        jumpees.add(Jumpees{slides(holes_closed)}, holes_closed.parities());

    // See jumpees_in_time() for the jumps over any position. Jumps keep the parity, so
    // the positions of the parities without an open hole can have one extra jumpee less
    PosSet sources = reachable(holes & parities_open, jumpees, land);
    for (uint extra=0;; ++extra) {
        PosSet const able = sources & outside & enter.jump;
        if (able.count() == nr) return true;
        array<uint, 4> nr_able;
        uint spare_holes = 0;
        for (uint p=0; p<4; ++p) {
            nr_able[p] = able.count(p);
            if (nr_able[p]) spare_holes += open.count(p);
        }
        // The first blue move fills an open hole. Until a soldier of another parity
        // enters there are never more empty holes of these parities before a red move
        // than there are after that
        if (spare_holes == 0) return false;
        uint possible = 0;
        for (uint p=0; p<4; ++p) {
            if (!nr_able[p]) continue;
            uint const most = base_entries.most(p, spare_holes-1, inside, red);
            if (most == BaseEntries::NEVER) return false;
            possible += min(most, nr_able[p]);
        }
        // This many soldiers must enter after at most extra red moves
        if (possible < extra + 1) return false;
        sources = sources | (jumps(sources, everywhere) & land);
        if (extra == 0) sources = sources | holes_closed;
        sources = reachable(sources, jumpees, land);
    }
}

bool NextEntry::others_in_time(Enter const& enter, PosSet const& blue, PosSet const& red, uint red_moves) const {
    // A slide can change the parity of a soldier
    if (!enter.slide.empty()) return true;

    PosSet const inside  = blue & red_base_;
    PosSet const outside = blue - red_base_;
    PosSet const holes   = red_base_ - inside;
    PosSet const open    = holes - red;
    PosSet const parities_open = open.parities();
    if (red_moves && (outside - parities_open).empty()) return true;

    // Soldiers that have an open hole. They can enter from
    // - before: with the jumpees that are there
    // - after:  also with the jumpee from one move of any red soldier
    PosSet const movers = outside & parities_open;
    PosSet before, after;
    // The soldiers among them that can enter, and how many of these sets are known
    PosSet able;
    uint step = 0;

    uint const nr = outside.count();
    for (uint p=0; p<4; ++p) {
        uint const nr_same = outside.count(p);
        if (nr_same == 0 || nr_same == nr) continue;
        // If blue is to move it must fill the only empty hole first
        if (open.count(p) != 1 - red_moves) continue;

        uint const most = base_entries.most(p, 0, inside, red);
        if (most == BaseEntries::NEVER) return false;
        // Number of red moves that must leave a hole of this parity
        uint const nr_moves = red_moves ? most : max(most, 1U) - 1;
        if (nr_moves > OTHERS_MOVES) continue;
        // Whether red also has a move with any soldier before the other soldier enters
        bool const any_move = red_moves || most;
        if (any_move) {
            // Most boards have a soldier with another parity that can enter this way
            auto const enters = [&]() { return able.count() > able.count(p); };
            Jumpees const jumpees{blue | red | red_base_};
            PosSet const land = board_ - inside;
            if (step == 0) {
                before = reachable(holes & parities_open, jumpees, land);
                able   = before & movers;
                step   = 1;
            }
            if (enters()) continue;
            if (step == 1) {
                after = reachable(before | (jumps(before, Jumpees{board_}) & land), jumpees, land);
                able  = after & movers;
                step  = 2;
            }
            if (enters()) continue;
        }
        if (!other_enters(p, blue, red, nr_moves, any_move, before, after)) return false;
    }
    return true;
}

bool NextEntry::other_enters(uint parity, PosSet const& blue, PosSet const& red, uint nr_moves, bool any_move,
                             PosSet before, PosSet after) const {
    PosSet const inside      = blue & red_base_;
    PosSet const outside     = blue - red_base_;
    PosSet const same        = outside.with_parity(parity);
    PosSet const others      = outside - same;
    PosSet const holes       = red_base_ - inside;
    PosSet const red_outside = red - red_base_;
    PosSet const occupied    = blue | red | red_base_;
    PosSet const land        = board_ - inside;
    // Red soldiers outside the red base stay where they are
    PosSet const land_fixed  = land - red_outside;
    PosSet const parities_open = (holes - red).parities();
    PosSet const others_open   = others & parities_open;
    PosSet const others_closed = others - parities_open;

    Jumpees const jumpees{occupied};
    if (!any_move)
        // Here blue moves before any red soldier does
        return !(reachable(holes, jumpees, land_fixed) & others_open).empty();

    // The move with any soldier must leave a hole of the soldier that enters if that
    // soldier has no open hole
    Jumpees const jumpees_closed{occupied | slides(holes - parities_open - holes.with_parity(parity))};
    PosSet closed;
    if (!others_closed.empty()) {
        closed = reachable(holes - parities_open, jumpees_closed, land_fixed);
        if (!(closed & others_closed).empty()) return true;
    }
    if (nr_moves == 0) return false;

    // Where red may land with the other moves
    PosSet const holes_same = holes.with_parity(parity);
    PosSet const beside     = slides(holes_same) - red_base_ - blue - red_outside;
    Jumpees const jumpees_same{occupied | beside};
    PosSet const in  = reachable(holes_same, jumpees_same, land_fixed);
    PosSet const out = reachable(same, jumpees_same, land_fixed);
    PosSet landings = in - red_base_ - blue;
    // After each of these moves a soldier of this parity enters. So red cannot land on a
    // position that all these soldiers need
    (landings & out).any_of([&](Coord pos) {
        PosSet const landing{pos};
        PosSet const sources = reachable(holes_same, jumpees_same, land_fixed - landing);
        if ((jumps(sources, jumpees_same) & same).empty()) landings = landings - landing;
        return false;
    });
    PosSet const to = beside | landings;

    // Look from the holes for the other soldiers
    Jumpees const jumpees_to{to};
    Jumpees const everywhere{board_};
    for (uint i=0; i<nr_moves; ++i) {
        // after and closed never have a position with the same parity
        PosSet const old = before | after | closed;
        PosSet const old_before = before;
        before = reachable(before | (connected(before, to, jumpees_to) & land), jumpees, land);
        after  = reachable(after | before |
                           ((connected(after, to, jumpees_to) | jumps(before, everywhere)) & land),
                           jumpees, land);
        if (!(after & others_open).empty()) return true;
        if (!others_closed.empty()) {
            closed = reachable(closed | (connected(closed, to, jumpees_to) & land_fixed), jumpees_closed, land_fixed);
            if (!(closed & others_closed).empty()) return true;
        }
        if (((before - old_before) | ((after | closed) - old)).empty()) return false;
    }
    return false;
}

bool NextEntry::restrict_goal(Goal& goal, Enter const& enter, PosSet const& outside, PosSet const& blue,
                              PosSet const& movers, Jumpees const& jumpees, PosSet const& empty) const {
    if (!allow_entry(goal, enter, outside, blue, jumpees).empty() && !goal.urgent) return true;
    goal.targets = goal.targets & (slides(movers) | reachable(movers, jumpees, empty));
    return !goal.targets.empty();
}

NextEntry::WayIn NextEntry::open_way_in(Goal& goal, PosSet const& outside, PosSet const& movers, PosSet const& sure,
                                        Jumpees const& jumpees, PosSet const& empty) const {
    WayIn result{board_, movers};
    PosSet const holes       = red_base_ & empty;
    PosSet const inner       = reachable(holes, jumpees, empty);
    PosSet const inner_jumps = jumps(inner, jumpees);
    if (((inner_jumps | slides(holes)) & outside).empty()) {
        PosSet const outer = reachable(outside, jumpees, empty);
        result.connect  = connections(inner, outer);
        result.blockers = movers & sure & (inner_jumps | jumps(outer, jumpees) | red_base_);
        if (result.blockers.empty()) goal.targets = goal.targets & result.connect;
    }
    return result;
}

bool NextEntry::blue_possible(Enter const& enter, PosSet const& blue, RedArmies const& red, uint nr, int depth, uint& budget) const {
    if (budget == 0) return true;
    --budget;
    // Every choice is made in favor of blue. A position that is not sure can be a
    // jumpee, a red soldier that can move, or empty, whatever is best
    uint const red_on_base = (red.sure & red_base_).count();
    if (red_on_base >= nr) return false;

    PosSet const occupied = blue | red.possible;
    PosSet const empty    = board_ - blue - red.sure;
    PosSet const outside  = blue - red_base_;
    PosSet const holes    = red_base_ & empty;
    Jumpees const jumpees{occupied};
    PosSet const sources  = reachable(holes, jumpees, empty);
    PosSet const entering = able_to_enter(enter, sources, holes, jumpees) & outside;
    if (nr == 1) return !entering.empty();

    Lines const lines_red = red.possible.lines();
    PosSet const movers = nr-1 > red_on_base ? red.possible : red.possible & red_base_;
    return entering.any_of([&](Coord from) {
        PosSet const soldier{from};
        PosSet const blue_left    = blue - soldier;
        PosSet const outside_left = outside - soldier;

        Jumpees const jumpees_left{(occupied - soldier) | holes};
        PosSet const empty_left    = empty | soldier;
        Goal next = goal(outside_left, lines_red | blue_left.lines(), empty_left);
        if (next.targets.empty()) return false;
        if (!restrict_goal(next, enter, outside_left, blue_left, movers, jumpees_left, empty_left)) return false;
        if (depth <= 0) return true;

        PosSet const to = entry_holes(enter, soldier, holes, jumpees, empty);
        return to.any_of([&](Coord hole) {
            // The blue soldier can only go there if there is no red soldier
            PosSet const filled{hole};
            return red_possible(blue_left | filled, RedArmies{red.sure, red.possible - filled}, next, nr-1, depth-1, budget);
        });
    });
}

bool NextEntry::red_possible(PosSet const& blue, RedArmies const& red, Goal goal, uint nr, int depth, uint& budget) const {
    if (budget == 0) return true;
    --budget;
    PosSet const occupied = blue | red.possible;
    PosSet const empty    = board_ - blue - red.sure;
    goal.targets = goal.targets & empty;
    if (goal.targets.empty()) return false;
    Jumpees const jumpees{occupied};
    PosSet const outside = blue - red_base_;
    if (!allow_entry(goal, find_enter(blue), outside, blue, jumpees).empty() && !goal.urgent) return true;

    uint const red_on_base = (red.sure & red_base_).count();
    PosSet const movers = nr > red_on_base ? red.possible : red.possible & red_base_;
    if (depth <= 0)
        return !((slides(movers) | reachable(movers, jumpees, empty)) & goal.targets).empty();

    // If no blue soldier can enter yet, the red move must open a way in. A
    // position that is not sure is not in the way of anything
    WayIn const way_in = open_way_in(goal, outside, movers, red.sure, jumpees, empty);

    return goal.targets.any_of([&](Coord to) {
        PosSet const target{to};
        PosSet const sources = reachable(target, jumpees, empty);
        return ((jumps(sources, jumpees) | slides(target)) & (way_in.connect.get(to) ? movers : way_in.blockers)).any_of([&](Coord from) {
            PosSet const soldier{from};
            RedArmies const moved{(red.sure - soldier) | target, (red.possible - soldier) | target};
            // Copied because the calls below can replace the remembered result
            return blue_possible(Enter{find_enter(blue)}, blue, moved, nr, depth-1, budget);
        });
    });
}

void NextEntry::extend(Reasons const& reasons, RedArmies& red, Coord const* begin, Coord const* end,
                       uint nr, int depth, uint& nr_positions) const {
    PosSet positions;
    for (Coord const* pos = begin; pos != end; ++pos)
        positions = positions | PosSet{*pos};
    positions = positions - reasons.blue();
    RedArmies const larger{red.sure - positions, red.possible | positions};
    if (((larger.sure ^ red.sure) | (larger.possible ^ red.possible)).empty()) return;

    uint budget = REASON_POSITIONS;
    bool const possible = blue_possible(reasons, larger, nr, depth, budget);
    nr_positions += REASON_POSITIONS - budget;
    if (!possible) {
        red = larger;
        return;
    }
    if (end - begin == 1) return;
    Coord const* const middle = begin + (end - begin) / 2;
    extend(reasons, red, begin, middle, nr, depth, nr_positions);
    extend(reasons, red, middle, end,   nr, depth, nr_positions);
}

void NextEntry::failed(Reasons& reasons, PosSet const& red, uint nr, uint64_t nr_positions) const {
    if (!reasons.failed(red, nr_positions)) return;

    RedArmies armies{red, red};
    uint budget = REASON_POSITIONS;
    bool const possible = blue_possible(reasons, armies, nr, DEPTH_REASON, budget);
    uint nr_searched = REASON_POSITIONS - budget;
    if (!possible) {
        Reasons::Order positions;
        uint const nr_order = reasons.order(positions);
        uint const STEP = 32;
        for (uint i=0; i<nr_order; i += STEP)
            extend(reasons, armies, &positions[i], &positions[0] + min(i+STEP, nr_order), nr, DEPTH_REASON, nr_searched);
        reasons.add(Reason{board_ - reasons.blue() - armies.possible, armies.sure});
    }
    reasons.pay(nr_searched);
}

bool NextEntry::red_possible(Work& work, PosSet const& blue, PosSet const& red, Goal goal, uint nr, uint red_on_base, int depth) const {
    ++work.nr_positions;
    PosSet const occupied = blue | red;
    PosSet const empty    = board_ - occupied;
    goal.targets = goal.targets & empty;
    if (goal.targets.empty()) return false;
    Jumpees const jumpees{occupied};
    if (!allow_entry(goal, find_enter(blue), blue - red_base_, blue, jumpees).empty() && !goal.urgent) return true;

    // There are nr red moves left, and every red soldier on the red base needs
    // one of them to leave
    PosSet const movers = nr > red_on_base ? red : red & red_base_;
    if (depth <= 0)
        return !((slides(movers) | reachable(movers, jumpees, empty)) & goal.targets).empty();

    // If no blue soldier can enter yet, the red move must open a way in. Either
    // it adds the jumpee that connects the positions near the red base to those
    // near a blue soldier, or it leaves a position that was in the way
    WayIn const way_in = open_way_in(goal, blue - red_base_, movers, red, jumpees, empty);

    ReasonCache::Claim const reasons{work.reasons, blue, false};
    Reasons::Holding holding;
    reasons->restrict_targets(red, goal.targets, holding);
    return goal.targets.any_of([&](Coord to) {
        PosSet const target{to};
        PosSet const useful = holding.sources(way_in.connect.get(to) ? movers : way_in.blockers, to);
        if (useful.empty()) return false;
        // Jumps can be reversed, so look from the target which soldiers can come
        PosSet const sources = reachable(target, jumpees, empty);
        return ((jumps(sources, jumpees) | slides(target)) & useful).any_of([&](Coord from) {
            uint const on_base = red_on_base - from.base_red() + to.base_red();
            PosSet const soldier{from};
            PosSet const moved = (red - soldier) | target;
            if (reasons->explains(moved)) return false;
            uint64_t const nr_before = work.nr_positions;
            if (blue_possible(work, *reasons, blue, moved, nr, on_base, depth-1)) return true;
            failed(*reasons, moved, nr, work.nr_positions - nr_before);
            return false;
        });
    });
}

bool NextEntry::blue_possible(Work& work, Reasons const& reasons, PosSet const& blue, PosSet const& red, uint nr, uint red_on_base, int depth) const {
    ++work.nr_positions;
    // There are nr-1 red moves left, and every red soldier on the red base needs
    // one of them to leave
    if (red_on_base >= nr) return false;
    Enter const& enter = reasons.enter();

    PosSet const occupied = blue | red;
    PosSet const empty    = board_ - occupied;
    PosSet const outside  = blue - red_base_;
    PosSet const holes    = red_base_ & empty;
    Jumpees const jumpees{occupied};
    PosSet const sources  = reachable(holes, jumpees, empty);
    PosSet const entering = able_to_enter(enter, sources, holes, jumpees) & outside;
    if (nr == 1) return !entering.empty();

    Lines const lines_red = red.lines();
    PosSet const movers = nr-1 > red_on_base ? red : red & red_base_;
    return entering.any_of([&](Coord from) {
        PosSet const soldier{from};
        PosSet const blue_left    = blue - soldier;
        PosSet const outside_left = outside - soldier;

        // First ignore which hole this soldier takes: use every hole as a jumpee
        // without letting it block anything
        Jumpees const jumpees_left{(occupied - soldier) | holes};
        PosSet const empty_left    = empty | soldier;
        Goal next = goal(reasons.key(false, from, from), outside_left,
                         reasons.missing_without(from, lines_red), empty_left);
        if (next.targets.empty()) return false;
        if (!restrict_goal(next, enter, outside_left, blue_left, movers, jumpees_left, empty_left)) return false;
        if (depth <= 0) return jumpees_in_time(enter, blue_left, red, nr-1, 1);

        // Then try all holes the soldier can reach
        PosSet const to = entry_holes(enter, soldier, holes, jumpees, empty);
        return to.any_of([&](Coord hole) {
            return red_possible(work, blue_left | PosSet{hole}, red, next, nr-1, red_on_base, depth-1);
        });
    });
}

NextEntry::SpareMoves& NextEntry::spare_moves() {
    static thread_local SpareMoves moves;
    return moves;
}

void NextEntry::find_spare_moves(PosSet const& blue, SpareMoves& moves) const {
    ParityCount parity_count = tables.parity_count();
    EdgeSlides edge_slides = 0;
    int edge_count = 0;
    blue.any_of([&](Coord pos) {
        --parity_count[pos.parity()];
        edge_slides += pos.edge_slides();
        edge_count  += pos.edge_red();
        return false;
    });

    moves.nr = 0;
    moves.pass = min_extra_moves(parity_count, edge_slides, edge_count) <= 0;
    blue.any_of([&](Coord from) {
        ParityCount parity_left = parity_count;
        ++parity_left[from.parity()];
        EdgeSlides const edge_slides_left = edge_slides - from.edge_slides();
        int const edge_count_left = edge_count - from.edge_red();
        // Whether a move to pos leaves only moves that enter the red base
        auto const useful = [&](Coord pos) {
            ParityCount parity_moved = parity_left;
            --parity_moved[pos.parity()];
            return min_extra_moves(parity_moved,
                                   edge_slides_left + pos.edge_slides(),
                                   edge_count_left  + pos.edge_red()) <= 0;
        };
        // For a position that is not on the red edge only the parity matters
        array<signed char, 4> useful_parity;
        useful_parity.fill(-1);

        PosSet to;
        (board_ - blue).any_of([&](Coord pos) {
            // Entering the red base is not a spare move, and a soldier that
            // leaves the red base has no time to come back
            if (pos.base_red() != from.base_red()) return false;
            if (pos.edge_red()) {
                if (useful(pos)) to.set(pos);
                return false;
            }
            auto& result = useful_parity[pos.parity()];
            if (result < 0) result = useful(pos);
            if (result) to.set(pos);
            return false;
        });
        if (!to.empty()) {
            PosSet const soldier{from};
            PosSet const near = to & slides(soldier);
            moves.soldiers[moves.nr++] = {from, soldier, near, to - near};
        }
        return false;
    });
}

template<class Test>
bool NextEntry::any_spare_move(PosSet const& blue, PosSet const& empty, Jumpees const& jumpees, UsefulSpare const& useful, Test test) const {
    SpareMoves const& moves = spare_moves();
    if (moves.pass && useful.pass && test(blue, Coord::MIN(), Coord::MIN())) return true;
    for (uint i=0; i<moves.nr; ++i) {
        auto const& soldier = moves.soldiers[i];
        PosSet to = soldier.slides & empty;
        if (!soldier.jumps.empty())
            to = to | (soldier.jumps & reachable(soldier.from, jumpees, empty));
        if ((soldier.from & red_base_).empty()) to = to & useful.to;
        PosSet const blue_left = blue - soldier.from;
        if (to.any_of([&](Coord pos) { return test(blue_left | PosSet{pos}, soldier.pos, pos); })) return true;
    }
    return false;
}

NextEntry::UsefulSpare NextEntry::useful_spare(PosSet const& blue, PosSet const& red, Jumpees const& jumpees) const {
    // Red soldiers never block anything here, and blue soldiers only on the red base
    PosSet const outside = blue - red_base_;
    PosSet const holes   = red_base_ - blue;
    PosSet const land    = board_ - (blue & red_base_);

    // Where red can go with the next move if the spare move does not help
    PosSet const red_jumps = reachable(red, jumpees, board_);
    PosSet const red_to    = red_jumps | slides(red);
    Jumpees const jumpees_red{red_to};
    // Everything that can be reached from start by jumps over the soldiers and at
    // most one position in red_to
    auto const extend_one = [&](PosSet const& start) {
        PosSet const set = reachable(start, jumpees, land);
        return reachable(set | (connected(set, red_to, jumpees_red) & land), jumpees, land);
    };

    // The positions from which a blue soldier can enter after the red move
    PosSet const sources = extend_one(holes);
    PosSet const entries = sources | slides(holes);
    if (!(entries & outside).empty()) return {board_, true};

    // The spare move must go to one of these positions: where the soldier can enter
    // itself, where it is a jumpee for the blue soldier that enters, or where it is a
    // jumpee that brings red to new positions
    SpareMoves const& moves = spare_moves();
    PosSet spare_to;
    for (uint i=0; i<moves.nr; ++i)
        spare_to = spare_to | moves.soldiers[i].slides | moves.soldiers[i].jumps;
    PosSet const targets    = extend_one(outside | (spare_to - red_base_));
    PosSet const red_beyond = jumps(red_jumps, Jumpees{board_}) - red_jumps;
    return {entries | connections(sources, targets) | connections(red_jumps, red_beyond), false};
}

bool NextEntry::can_enter(PosSet const& outside, PosSet const& holes, PosSet const& empty, Jumpees const& jumpees) const {
    PosSet const sources = reachable(holes, jumpees, empty);
    return !((jumps(sources, jumpees) | slides(holes)) & outside).empty();
}

bool NextEntry::spare_possible(Work& work, Reasons const& reasons, PosSet const& blue, PosSet const& red, uint nr, uint red_on_base, int depth) const {
    ++work.nr_positions;
    // There are nr red moves left, and every red soldier on the red base needs one
    // of them to leave
    if (red_on_base > nr) return false;

    PosSet const occupied = blue | red;
    PosSet const empty    = board_ - occupied;
    Jumpees const jumpees{occupied};
    // Blue keeps the spare move if a soldier enters. Do not look any further
    if (can_enter(blue - red_base_, red_base_ & empty, empty, jumpees)) return true;

    Lines const lines_red = red.lines();
    return any_spare_move(blue, empty, jumpees, useful_spare(blue, red, jumpees), [&](PosSet const& moved, Coord from, Coord to) {
        Lines const missing = from == to ?
            reasons.missing(lines_red) : reasons.missing_moved(from, to, lines_red);
        Goal const next = goal(reasons.key(true, from, to), moved - red_base_, missing, board_ - moved - red);
        return red_possible(work, moved, red, next, nr, red_on_base, depth);
    });
}

bool NextEntry::spare_possible(PosSet const& blue, RedArmies const& red, uint nr, int depth, uint& budget) const {
    if (budget == 0) return true;
    --budget;
    if ((red.sure & red_base_).count() > nr) return false;

    PosSet const empty = board_ - blue - red.sure;
    Jumpees const jumpees{blue | red.possible};
    if (can_enter(blue - red_base_, red_base_ & empty, empty, jumpees)) return true;

    Lines const lines_red = red.possible.lines();
    return any_spare_move(blue, empty, jumpees, UsefulSpare{board_, true}, [&](PosSet const& moved, Coord, Coord) {
        Goal const next = goal(moved - red_base_, lines_red | moved.lines(), board_ - moved - red.sure);
        // The blue soldier can only go there if there is no red soldier
        return red_possible(moved, RedArmies{red.sure, red.possible - moved}, next, nr, depth, budget);
    });
}

bool NextEntry::blue_possible(Reasons const& reasons, RedArmies const& red, uint nr, int depth, uint& budget) const {
    return reasons.spare_move() ?
        spare_possible(reasons.blue(), red, nr, depth, budget) :
        jumpees_in_time(reasons.enter(), reasons.blue(), red.possible, nr, 0) &&
        blue_possible (reasons.enter(), reasons.blue(), red, nr, depth, budget);
}

bool NextEntry::enter_after_spare(SpareMoves const& moves, PosSet const& blue, PosSet const& red) const {
    PosSet const occupied = blue | red;
    PosSet const outside  = blue - red_base_;
    PosSet const holes    = red_base_ - blue;
    // Blue soldiers on the red base only move if they make the spare move
    PosSet const land     = board_ - (blue & red_base_);
    Jumpees const jumpees{occupied};

    PosSet const near = slides(holes);
    if (!((reachable(holes, jumpees, land) | near) & outside).empty()) return true;

    // Where red can go with the first move
    PosSet const red1 = (slides(red) | reachable(red, jumpees, board_ - blue)) - occupied;
    Jumpees const jumpees1{red1};

    // Where red can go with the second move, starting from any red soldier or from
    // where the first move ended. That soldier is also a possible jumpee
    PosSet const red_starts = red | red1;
    PosSet const red_slides = slides(red_starts);
    PosSet const red_jumps0 = reachable(red_starts, jumpees, board_);
    PosSet const red_jumps  =
        reachable(red_jumps0 | connected(red_jumps0, red1, jumpees1), jumpees, board_);

    // Everything that can be reached from start by jumps over the soldiers that make
    // jumpees, at most one in red1 and at most one in red2
    auto const extend_two = [&](PosSet const& start, Jumpees const& jumpees, PosSet const& land, PosSet const& red2) {
        Jumpees const jumpees2{red2};
        PosSet const set0 = reachable(start, jumpees, land);
        PosSet const set1 = reachable(set0 | (connected(set0, red1, jumpees1) & land), jumpees, land);
        PosSet const set2 = reachable(set0 | (connected(set0, red2, jumpees2) & land), jumpees, land);
        return reachable(set2 | ((connected(set1, red2, jumpees2) | connected(set2, red1, jumpees1)) & land), jumpees, land);
    };
    PosSet const red2    = red_jumps | red_slides;
    PosSet const sources = extend_two(holes, jumpees, land, red2);
    PosSet const entries = sources | near;
    if (!(entries & outside).empty()) return true;

    // The spare move only helps if it goes to one of these positions: where the
    // soldier can enter itself, where it is a jumpee for the blue soldier that enters,
    // or where it is a jumpee that brings red to new positions. For red the positions
    // it reaches without a jumpee in red1 are also tested on their own: from a new
    // one of these red can continue over a jumpee in red1, even if red can also get
    // there by using another jumpee in red1
    PosSet spare_to;
    for (uint i=0; i<moves.nr; ++i)
        spare_to = spare_to | moves.soldiers[i].slides | moves.soldiers[i].jumps;
    PosSet const targets    = extend_two(outside | (spare_to - red_base_), jumpees, land, red2);
    Jumpees const everywhere{board_};
    PosSet const red_beyond0 = jumps(red_jumps0, everywhere) - red_jumps0;
    PosSet const red_beyond  = jumps(red_jumps,  everywhere) - red_jumps;
    PosSet const useful =
        entries | connections(sources, targets) |
        connections(red_jumps0, red_beyond0) | connections(red_jumps, red_beyond);

    // Whether a soldier can enter after the spare move from from to to
    auto const enter = [&](PosSet const& from, PosSet const& to) {
        PosSet const land  = board_ - ((blue - from) & red_base_);
        PosSet const holes = (red_base_ & land) - to;
        Jumpees const jumpees_to{occupied | to};
        PosSet const red_jumps_to = reachable(red_jumps0, jumpees_to, board_);
        PosSet const red_jumps =
            reachable(red_jumps_to | connected(red_jumps_to, red1, jumpees1), jumpees_to, board_);
        PosSet const sources = extend_two(holes, jumpees_to, land, red_jumps | red_slides);
        return !((sources | slides(holes)) & (((blue - from) | to) - red_base_)).empty();
    };
    Jumpees const jumpees_spare{occupied | red1};
    for (uint i=0; i<moves.nr; ++i) {
        auto const& soldier = moves.soldiers[i];
        PosSet const land_spare = board_ - (blue - soldier.from);
        PosSet to = (soldier.slides | soldier.jumps) & land_spare;
        // A soldier on the red base can also help by leaving its position
        if ((soldier.from & red_base_).empty()) to = to & useful;
        if (!(to & soldier.jumps).empty())
            to = to & (soldier.slides | reachable(soldier.from, jumpees_spare, land_spare));
        if (to.any_of([&](Coord pos) { return enter(soldier.from, PosSet{pos}); })) return true;
    }
    return false;
}

NextEntry::SpareAnswers& NextEntry::spare_answers(PosSet const& blue) const {
    static thread_local vector<SpareAnswers> cache(static_cast<size_t>(1) << ANSWERS_BITS);
    SpareAnswers& answers = cache[blue.hash() >> (64 - ANSWERS_BITS)];
    if (!(answers.blue ^ blue).empty()) {
        answers.blue = blue;
        answers.nr_lost = answers.nr_open = answers.nr_added = answers.nr_calculated = 0;
        find_spare_moves(blue, answers.moves);
    }
    return answers;
}

void NextEntry::extend(SpareAnswers const& answers, PosSet& red, Coord const* begin, Coord const* end) const {
    if (begin == end) return;
    PosSet larger = red;
    for (Coord const* pos = begin; pos != end; ++pos) larger.set(*pos);
    if (!enter_after_spare(answers.moves, answers.blue, larger)) {
        red = larger;
        return;
    }
    if (end - begin == 1) return;
    Coord const* const middle = begin + (end - begin) / 2;
    extend(answers, red, begin, middle);
    extend(answers, red, middle, end);
}

void NextEntry::remember(SpareAnswers& answers, PosSet const& red, bool possible) const {
    // How often a red soldier was seen on each position. A set holds for more red
    // armies if a lost set contains the positions red uses most and an open set
    // only needs those
    static thread_local BoardTable<uint64_t> count{};
    red.any_of([&](Coord pos) {
        ++count[pos];
        return false;
    });

    // The positions to add or remove
    array<Coord, MAX_X*MAX_Y> positions;
    uint nr = 0;
    (possible ? red : board_ - answers.blue - red).any_of([&](Coord pos) {
        positions[nr++] = pos;
        return false;
    });
    stable_sort(positions.begin(), positions.begin() + nr, [&](Coord left, Coord right) {
        return possible ? count[left] < count[right] : count[left] > count[right];
    });

    PosSet set = red;
    if (possible) {
        for (uint i=0; i<nr; ++i) {
            PosSet const smaller = set - PosSet{positions[i]};
            if (enter_after_spare(answers.moves, answers.blue, smaller)) set = smaller;
        }
    } else {
        uint const STEP = 8;
        for (uint i=0; i<nr; i += STEP)
            extend(answers, set, &positions[i], &positions[0] + min(i+STEP, nr));
    }
    auto& sets = possible ? answers.open    : answers.lost;
    uint& size = possible ? answers.nr_open : answers.nr_lost;
    // Sets that are used move to the front, so the last one is the least useful
    if (size < SpareAnswers::SIZE) ++size;
    sets[size-1] = set;
    ++answers.nr_added;
    answers.nr_calculated = 0;
}

bool NextEntry::red_to_move_spare(PosSet const& blue, PosSet const& red) const {
    SpareAnswers& answers = spare_answers(blue);
    for (uint i=0; i<answers.nr_lost; ++i)
        if ((red - answers.lost[i]).empty()) {
            if (i) swap(answers.lost[i], answers.lost[i-1]);
            return false;
        }
    for (uint i=0; i<answers.nr_open; ++i)
        if ((answers.open[i] - red).empty()) {
            if (i) swap(answers.open[i], answers.open[i-1]);
            return true;
        }

    bool const possible = enter_after_spare(answers.moves, blue, red);
    if (++answers.nr_calculated >= SpareAnswers::DELAY + answers.nr_added)
        remember(answers, red, possible);
    return possible;
}

bool NextEntry::red_to_move(PosSet const& blue, PosSet const& red) const {
    PosSet const occupied = blue | red;
    PosSet const empty    = board_ - occupied;
    PosSet const outside  = blue - red_base_;
    Goal next = goal(outside, occupied.lines(), empty);
    if (next.targets.empty()) return false;
    Enter const& enter = find_enter(blue);
    Jumpees const jumpees{occupied};
    PosSet const able = allow_entry(next, enter, outside, blue, jumpees);
    if (able.empty() || next.urgent) {
        // Every red soldier on the red base needs one of the red moves to leave
        PosSet const movers = outside.count() > (red & red_base_).count() ? red : red & red_base_;
        if (((slides(movers) | reachable(movers, jumpees, empty)) & next.targets).empty()) return false;
    }
    uint const nr          = outside.count();
    uint const red_on_base = (red & red_base_).count();
    if (red_on_base > nr || !base_exits.possible(enter, red, nr - red_on_base)) return false;
    // The soldiers of a parity without an open hole are not used up before the others if
    // one of the others can already enter
    PosSet const open = red_base_ - occupied;
    return !(able & open.parities()).empty() || others_in_time(enter, blue, red, 1);
}

NextEntry::Source::Source(Army const& blue_army, Army const& red_army, bool with_spare_move):
    blue{blue_army}, red{red_army}, spare_move{with_spare_move} {
    // On a square board a position and its mirror image have the same result, so
    // always use the same one of the two blue armies
    PosSet const mirror = blue.mirror();
    mirrored = X == Y && mirror < blue;
    unique_blue = mirrored ? mirror : blue;

    static thread_local PosSet last_blue;
    static thread_local bool last_spare_move;
    static thread_local uint64_t last_id = 0;
    if (last_id == 0 || spare_move != last_spare_move || !(unique_blue ^ last_blue).empty()) {
        last_blue = unique_blue;
        last_spare_move = spare_move;
        ++last_id;
        if (spare_move) next_entry.find_spare_moves(unique_blue, spare_moves());
    }
    blue_id = last_id;

    // Different red moves often lead to the same position. Each thread handles
    // all boards with the same blue army one after the other. So a remembered
    // result only needs the red army and a number for the blue army
    static size_t const SIZE = static_cast<size_t>(1) << CACHE_BITS;
    static thread_local vector<PosSet> thread_red(SIZE);
    // Number of the blue army (32 bits), part of the hash of the red army
    // (31 bits) and the result (1 bit), 0 if not used yet. The part of the hash
    // avoids most useless accesses to cached_red
    static thread_local vector<uint64_t> thread_result(SIZE);
    cached_red    = thread_red.data();
    cached_result = thread_result.data();
}

bool NextEntry::blue_to_move(Source const& source, Moved const& moved) const {
    PosSet const& red = moved.red;
    size_t const index = moved.hash >> (64 - CACHE_BITS);
    uint64_t const id = source.blue_id << 32 | (moved.hash & 0xfffffffe);
    PosSet&   cached_red    = source.cached_red[index];
    uint64_t& cached_result = source.cached_result[index];
    if ((cached_result | 1) == (id | 1) && (cached_red ^ red).empty())
        return cached_result & 1;

    PosSet const& blue = source.unique_blue;
    Work work{reason_cache()};
    ReasonCache::Claim const reasons{work.reasons, blue, source.spare_move};
    bool possible = false;
    if (!reasons->explains(red)) {
        uint const nr = (blue - red_base_).count();
        uint const red_on_base = (red & red_base_).count();
        possible = source.spare_move ?
            spare_possible(work, *reasons, blue, red, nr, red_on_base, DEPTH_SPARE) :
            blue_possible (work, *reasons, blue, red, nr, red_on_base, DEPTH_BLUE);
        // Whether to look for the reason. failed() does not use the exits or the limits
        // per parity, so failed() cannot explain a board that is only rejected by these
        bool reason = !possible;
        if (possible && !source.spare_move) {
            Enter const& enter = reasons->enter();
            if (!base_exits.possible(enter, red, nr-1-red_on_base))
                possible = false;
            else if (!entries_in_time(enter, blue, red)) {
                possible = false;
                reason   = !jumpees_in_time(enter, blue, red, nr, 0);
            } else
                possible = others_in_time(enter, blue, red, 0);
        }
        if (reason) failed(*reasons, red, nr, work.nr_positions);
    }
    cached_red = red;
    cached_result = id | possible;
    return possible;
}

PosSet NextEntry::red_targets(Source const& source) const {
    PosSet targets = board_;
    if (!source.spare_move) {
        PosSet const occupied = source.blue | source.red;
        PosSet const outside  = source.blue - red_base_;
        Goal next = goal(outside, occupied.lines(), board_ - occupied);
        if (next.targets.empty()) return next.targets;
        if (allow_entry(next, find_enter(source.blue), outside, source.blue, Jumpees{occupied}).empty() || next.urgent)
            targets = next.targets;
    }

    ReasonCache::Claim const reasons{reason_cache(), source.unique_blue, source.spare_move};
    if (source.mirrored) targets = targets.mirror();
    Reasons::Holding holding;
    reasons->restrict_targets(source.mirrored ? source.red.mirror() : source.red, targets, holding);
    return source.mirrored ? targets.mirror() : targets;
}

NextEntry next_entry;
BaseEntries base_entries;
BaseExits base_exits;

MoveFinder::MoveFinder(PosSet const& occupied):
    empty_{board_set - occupied}, jumpees_{occupied} {}

PosSet MoveFinder::targets(Coord soldier, PosSet const& jump, PosSet const& slide, bool first) const {
    PosSet const start{soldier};
    // The position the soldier leaves does not have to count as empty:
    //  - Jumps change x and y by 0 or 2. So the soldier is never next to that
    //    position in a direction that would allow a jump over it
    //  - Jumps that return to that position and go on reach nothing that the
    //    jumps after the return do not reach by themselves
    PosSet const reached = jumpees_.reachable(start, empty_);
    PosSet const moves = ((reached - start) & jump) | (slide & empty_);
    // The soldier can undo any jump by jumping back
    bool const unchanged = pass ? first : closed_loop && !(reached ^ start).empty();
    return unchanged ? moves | (start & jump) : moves;
}

BoardTable<RedMoves> red_moves;

void RedMoves::init() {
    board_set.any_of([](Coord const soldier) {
        RedMoves& moves = red_moves[soldier];
        moves = RedMoves{};
        board_set.any_of([&](Coord const val) {
            // Red can move freely inside the blue base (progress0 is 0 there).
            // Only pass and closed_loop decide whether a turn may leave the
            // board unchanged
            bool const no_progress = unidirectional_red &&
                val.progress() >= soldier.progress() && val.progress0() != 0;
            bool const leaves_base = california_red && soldier.base_blue() > val.base_blue();
            if (val != soldier && (no_progress || leaves_base)) return false;
            moves.jump.set(val);
            auto slide_targets = soldier.slide_targets();
            for (uint r = 0; r < RULES; ++r, slide_targets.next())
                if (slide_targets.current() == val) moves.slide.set(val);
            return false;
        });
        return false;
    });
}

void BlueDistance::start(Army const& blue) {
    for (uint y=0; y<Y; ++y)
        for (uint x=0; x<X; ++x) {
            Coord const pos{x, y};
            Nbits Ndistance = tables.Ninfinity();
            for (auto const b: blue) Ndistance |= tables.Ndistance(pos, b);
            distances_[pos] = Ndistance;
        }
}

void BlueMoves::start(Army const& army, int available_moves) {
    blue = PosSet{army};
    lines = needed = LineSum{};
    parity_count = tables.parity_count();
    int off_base = ARMY;
    int edge_count = 0;
    EdgeSlides edge_slides = 0;
    Nbits Ndistance_red = tables.Ninfinity();
    for (auto const b: army) {
        lines.add(b.lines());
        if (!b.base_red()) needed.add(b.lines_needed());
        --parity_count[b.parity()];
        off_base    -= b.base_red();
        edge_count  += b.edge_red();
        edge_slides += b.edge_slides();
        Ndistance_red |= b.Ndistance_base_red();
    }
    int const slides = min_slides(parity_count);
    // All blue moves must be from outside the red base onto it
    bool const base_only = available_moves <= off_base*2;
    // All these moves must be jumps. Without a parity deficit slides are still
    // possible if their parity changes cancel out
    bool const jump_only = base_only && !slides && !tables.slides_can_cancel();
    uint32_t red_filled = 0;
    (blue & red_base_set).any_of([&](Coord const pos) {
        red_filled |= tables.red_bit(pos);
        return false;
    });

    for (uint a=0; a<ARMY; ++a) {
        Coord const soldier = army[a];
        // The rest of the army
        ParityCount parity_rest = parity_count;
        ++parity_rest[soldier.parity()];
        EdgeSlides const edge_slides_rest = edge_slides - soldier.edge_slides();
        int const edge_count_rest = edge_count - soldier.edge_red();
        // Results of min_extra_moves for each parity of a target that is not on
        // the red edge
        array<int, 4> extra_moves_parity;
        for (Parity parity=0; parity<4; ++parity) {
            ParityCount parity_c = parity_rest;
            --parity_c[parity];
            extra_moves_parity[parity] = min_extra_moves(parity_c, edge_slides_rest, edge_count_rest);
        }

        Soldier result;
        PosSet allowed;
        PosSet const start{soldier};
        ((base_only ? red_base_set : board_set) - (blue - start)).any_of([&](Coord const val) {
            int const off = off_base + soldier.base_red() - val.base_red();
            // The last soldier enters
            if (off == 0) {
                allowed.set(val);
                return false;
            }
            if (california_blue && soldier.base_red() && !val.base_red()) return false;

            int extra_moves = extra_moves_parity[val.parity()];
            if (val.edge_red()) {
                ParityCount parity_c = parity_rest;
                --parity_c[val.parity()];
                extra_moves = min_extra_moves(parity_c, edge_slides_rest + val.edge_slides(), edge_count_rest + 1);
            }
            if (2*(max(extra_moves, 0) + off) >= available_moves) return false;

            // If from here on every blue move must enter the red base, blue
            // soldiers on that base will not move anymore. Make sure they don't
            // cut off a position that still has to be filled.
            // This also covers a deep position of some parity
            // that still has to be filled while blue holds every
            // shallow position of that parity from which a jump
            // can reach a deep position: jumps keep the parity
            // and deep positions can only be entered by jumps.
            // Counting the open positions per parity would
            // therefore not reject any other board
            if (available_moves <= off*2+1 &&
                tables.red_base_blocked((red_filled & ~tables.red_bit(soldier)) | tables.red_bit(val)))
                return false;

            allowed.set(val);
            int const distance_red = __builtin_clz(Ndistance_red | val.Ndistance_base_red());
            if (2*(distance_red + off) >= available_moves) result.far.set(val);
            return false;
        });

        PosSet const onto_base = allowed & red_base_set;
        if (jump_only) {
            if (!soldier.base_red()) result.jump = onto_base;
        } else {
            // Only allow jumps off base or onto the red base. An unchanged board
            // is not a jump, only pass and closed_loop decide about that
            result.jump = prune_jump && !soldier.base_blue() ?
                onto_base | (allowed & start) : allowed;
            // With prune_slide only allow slides off base or onto the red base,
            // and none at all if the target parity is reached
            if (!prune_slide || (slides && soldier.base_blue())) result.slide = allowed;
            else if (slides) result.slide = onto_base;
            result.slide = result.slide & next_entry.slides(start);
        }
        soldiers[a] = result;
    }
}

inline PosSet ParityDeadline::widen(PosSet const& set, Jumpees const& jumpees) const {
    return jumpees.reachable(set | (everywhere_.jumps(set) & land_), land_);
}

inline PosSet ParityDeadline::closed(State const& state) const {
    PosSet result;
    for (uint p=0; p<4; ++p)
        if (!(state.open & 1<<p)) result = result | others_[p];
    return result;
}

ParityDeadline::ParityDeadline(): everywhere_{next_entry.board_} {}

void ParityDeadline::start(Army const& blue_army, int available_moves, size_t nr_boards) {
    active_ = false;
    PosSet const blue{blue_army};
    PosSet const& base = next_entry.red_base_;
    PosSet const outside = blue - base;
    if (static_cast<int>(2*outside.count()) != available_moves) return;
    if (outside.count() < MIN_OUTSIDE) return;

    uint parity = 0;
    uint fewest = ARMY+1;
    for (uint p=0; p<4; ++p) {
        uint const nr = outside.with_parity(p).count();
        if (nr && nr < fewest) {
            fewest = nr;
            parity = p;
        }
    }
    if (fewest >= MAX_RED_MOVES) return;

    enter_.set(blue);
    // A soldier that can enter both ways belongs to neither group
    if (!(enter_.slide & enter_.jump).empty()) return;
    early_ = outside.with_parity(parity) | enter_.slide;
    left_  = early_.count() + 1;
    late_  = outside - early_;
    if (left_ > MAX_RED_MOVES || late_.empty()) return;

    PosSet const holes = base - blue;
    land_        = next_entry.board_ - (blue & base) - late_;
    early_holes_ = holes.with_parity(parity);
    late_holes_  = holes - early_holes_;

    Jumpees const jumpees{blue | base};
    PosSet reach = jumpees.reachable(late_holes_, land_);
    for (uint missing=0; missing < MIN_MISSING; ++missing) {
        if (!(jumpees.jumps(reach) & late_).empty()) return;
        reach = widen(reach, jumpees);
    }

    early_jump_    = early_ - enter_.slide;
    slide_to_late_ = enter_.slide.count() == 1 &&
        (enter_.slide & enter_.slide_to[parity]).empty();
    tracked_ = early_holes_;
    if (slide_to_late_)
        for (uint p=0; p<4; ++p)
            if (!enter_.slide_to[p].empty())
                tracked_ = tracked_ | (next_entry.slides(enter_.slide) & late_holes_.with_parity(p));
    late_parities_ = 0;
    for (uint p=0; p<4; ++p) {
        others_[p] = (late_holes_ - tracked_).with_parity(p);
        if (!late_.with_parity(p).empty()) late_parities_ |= 1<<p;
    }

    red_moves_ = available_moves / 2;
    // Each extra red move takes many more results per board
    uint bits = 4*left_ - 7;
    for (size_t n = nr_boards; n; n >>= 1) ++bits;
    bits = min(bits, static_cast<uint>(CACHE_BITS));
    shift_ = 64 - bits;
    size_t const size = static_cast<size_t>(1) << bits;
    if (results_.size() < size) {
        // The results of other blue armies are not needed
        results_.clear();
        results_.resize(size);
    }
    ++army_;
    active_ = true;
}

bool ParityDeadline::possible_before(Army const& red_army, bool mirrored) {
    PosSet const red{red_army};
    return possible(mirrored ? red.mirror() : red, 0);
}

bool ParityDeadline::possible_after(Army const& red_army, Coord from, Coord to, bool mirrored) {
    PosSet const red = (PosSet{red_army} - PosSet{from}) | PosSet{to};
    return possible(mirrored ? red.mirror() : red, 1);
}

bool ParityDeadline::possible(PosSet const& red, uint moved) {
    PosSet const on_base = red & next_entry.red_base_;
    int const spare = static_cast<int>(red_moves_ - moved) - static_cast<int>(on_base.count());
    if (spare < 0) return false;

    State state;
    state.red  = (red - on_base) | (on_base & tracked_);
    state.open = 0;
    for (uint p=0; p<4; ++p)
        if (!(late_holes_ - on_base).with_parity(p).empty()) state.open |= 1<<p;
    state.left  = left_ - moved;
    // No red move uses more than 2 spare moves
    state.spare = min(spare, static_cast<int>(2*left_));
    state.slide = !enter_.slide.empty();
    nr_positions_ = 0;
    return blue_possible(state);
}

bool ParityDeadline::blue_possible(State const& state) {
    if (state.spare < 0) return false;
    // The last move takes less time than finding its result
    if (state.left <= 1) return red_possible(state);

    uint32_t const key = state.open | state.left << 8 | state.slide << 16;
    uint64_t const hash = (state.red.hash() ^ key) * UINT64_C(0x9e3779b97f4a7c15);
    Result& result = results_[hash >> shift_];
    auto const found = [&]() {
        return result.army == army_ && result.key == key &&
            std::memcmp(&result.red, &state.red, sizeof(state.red)) == 0;
    };
    if (found()) {
        if (state.spare <= result.fails) return false;
        if (state.spare >= result.works) return true;
    }

    bool const possible = red_possible(state);
    // The place can have been used for another state
    if (!found()) {
        std::memcpy(&result.red, &state.red, sizeof(state.red));
        result.key   = key;
        result.army  = army_;
        result.fails = -1;
        result.works = std::numeric_limits<int8_t>::max();
    }
    if (possible) result.works = min(result.works, state.spare);
    else          result.fails = max(result.fails, state.spare);
    return possible;
}

bool ParityDeadline::red_possible(State const& state) {
    if (++nr_positions_ > MAX_POSITIONS) return true;

    PosSet const& base = next_entry.red_base_;
    int const left = state.left;
    // At the deadline all early soldiers have entered. An early soldier fills at most
    // one early hole per move, and nobody else can fill them
    int const red_early = red_on_early(state);
    if (red_early > left) return false;

    PosSet const red_outside = state.red - base;
    PosSet const red_tracked = state.red & base;
    PosSet const closed_holes = closed(state);
    PosSet const jumpees_late = late_ | red_outside | base;
    PosSet const free = land_ - state.red - closed_holes;
    PosSet const late_open = late_holes_ - state.red - closed_holes;
    PosSet early = state.slide ? early_ : early_jump_;
    bool slide = state.slide;

    Jumpees const jumpees{left ? jumpees_late | early : jumpees_late};
    // On the first call red is to move. After that blue must enter a soldier first
    if (left < static_cast<int>(left_)) {
        if (!(jumpees.jumps(jumpees.reachable(late_open, free)) & late_).empty()) return true;
        if (left == 0) return false;
        // Jump if possible, and keep the slide for later
        bool const jump = red_early < left - (slide && slide_to_late_) &&
            !(jumpees.jumps(jumpees.reachable(early_holes_ - state.red, free)) & early_jump_).empty();
        if (!jump) {
            if (!slide || red_early >= left) return false;
            PosSet sliders;
            for (uint p=0; p<4; ++p)
                sliders = sliders | (next_entry.slides((free & base).with_parity(p)) & enter_.slide_to[p]);
            if (sliders.empty()) return false;
            // Soldiers that slide are not told apart, so only a single one is known
            // to be gone
            if (slide_to_late_) {
                slide = false;
                early = early_jump_;
            }
        }
    }

    // Each early hole with a red soldier needs a move, and so does the first empty
    // hole for a late soldier
    bool const need_hole = !(state.open & late_parities_);
    int const needed = red_early + need_hole;
    if (needed > left) return false;
    bool const only_needed = needed == left;

    // Count the jumpees that are missing for a late soldier, while red soldiers block
    // nothing. Red adds at most one per move
    Jumpees const jumpees_last{left == 1 ? jumpees_late : jumpees_late | early};
    array<PosSet, MAX_RED_MOVES+1> in, out;
    int missing = 0;
    in[0] = jumpees_last.reachable(late_holes_, land_);
    while ((jumpees_last.jumps(in[missing]) & late_).empty() &&
           (!missing || (everywhere_.jumps(in[missing-1]) & late_).empty())) {
        if (missing >= left) return false;
        in[missing+1] = widen(in[missing], jumpees_last);
        ++missing;
    }

    // The positions where red may land
    PosSet to = free;
    out[0] = jumpees_last.reachable(late_, land_);
    if (missing == left) {
        // Each move must add one of the missing jumpees
        for (int i=1; i<left; ++i) out[i] = widen(out[i-1], jumpees_last);
        PosSet useful;
        for (int i=0; i<left; ++i)
            useful = useful | next_entry.connections(in[i], out[left-1-i]);
        to = to & useful;
        if (to.empty()) return false;
    }
    // Red must leave an early hole if all remaining moves are needed for that, or if
    // that is the only way to let an early soldier enter with the next blue move while
    // a late soldier cannot enter yet
    bool const must_leave_early = (only_needed && !need_hole) || (missing >= 2 && red_early >= left-1);
    Jumpees const jumpees_red{jumpees_late | early};
    // The jumpees for the next blue move
    Jumpees const& jumpees_next = left == 1 ? jumpees_last : jumpees_red;
    // The landings in go that let a soldier of a group jump to one of its holes
    //   jumpees: the jumpees without the red soldier that lands
    //   land:    the free positions after red left
    auto const keep_jump = [&](PosSet const& go, Jumpees const& jumpees, PosSet const& land,
                               PosSet const& holes, PosSet const& group) {
        PosSet const reach_in  = jumpees.reachable(holes, land);
        PosSet const reach_out = jumpees.reachable(group, land);
        PosSet const connect   = next_entry.connections(reach_in, reach_out);
        if ((jumpees.jumps(reach_in) & group).empty()) return go & connect;
        // Do not land on a position that all routes need, unless that soldier can be a
        // jumpee for another route. A red soldier on a position of the red base that
        // is not tracked is not recorded, so it blocks nothing
        PosSet blocks;
        PosSet const check = (go & reach_in & reach_out) - connect - (late_holes_ - tracked_);
        check.any_of([&](Coord const pos) {
            PosSet const cell{pos};
            PosSet const reach = jumpees.reachable(holes - cell, land - cell);
            if ((jumpees.jumps(reach) & group).empty()) blocks.set(pos);
            return false;
        });
        return go - blocks;
    };
    // The landings in go that can still let blue enter a soldier with the next move
    //   jumpees: the jumpees without the red soldier that lands
    //   emptied: the positions that red leaves
    auto const useful = [&](PosSet const& go, Jumpees const& jumpees, PosSet const& emptied) {
        if (go.empty()) return go;
        PosSet const land = free | emptied;
        PosSet to_late;
        // Red adds at most one jumpee before the next blue move
        if (missing <= 1)
            to_late = keep_jump(go, jumpees, land, late_open | (emptied & late_holes_), late_);
        // Early holes with a red soldier
        int const red_left = red_early - !(emptied & early_holes_).empty();
        if (red_left >= left-1) return to_late;
        if (slide) {
            for (uint p=0; p<4; ++p)
                if (!(next_entry.slides((land & base).with_parity(p)) & enter_.slide_to[p]).empty())
                    return go;
            if (slide_to_late_ && red_left == left-2) return to_late;
        }
        return to_late | keep_jump(go - to_late, jumpees, land,
                                   early_holes_ - (state.red - emptied), early_jump_);
    };

    // Try all landings of a red soldier that uses up cost spare moves if it lands
    // outside the red base, and one more on the base
    auto const land = [&](PosSet const& red, PosSet const& targets, uint open, int cost) {
        State next;
        next.open  = open;
        next.left  = left-1;
        next.slide = slide;
        next.spare = state.spare - cost - 1;
        if (next.spare >= 0) {
            next.red = red;
            if (!(targets & (late_holes_ - tracked_)).empty() && blue_possible(next)) return true;
            if ((targets & tracked_).any_of([&](Coord const pos) {
                next.red = red | PosSet{pos};
                return blue_possible(next);
            })) return true;
        }
        next.spare = state.spare - cost;
        if (next.spare < 0) return false;
        return (targets - base).any_of([&](Coord const pos) {
            next.red = red | PosSet{pos};
            return blue_possible(next);
        });
    };
    auto const targets = [&](PosSet const& from, Jumpees const& jumpees) {
        return next_entry.slides(from) | jumpees.reachable(from, free);
    };

    // Red soldiers on tracked positions
    if (red_tracked.any_of([&](Coord const pos) {
        PosSet const from{pos};
        bool const is_early = early_holes_.get(pos);
        if (!is_early && must_leave_early) return false;
        return land(state.red - from,
                    useful(targets(from, jumpees_red) & to, jumpees_next,
                           is_early ? from : from | others_[pos.parity()]),
                    is_early ? state.open : state.open | 1U << pos.parity(), 0);
    })) return true;
    if (must_leave_early) return false;

    // Red soldiers on other positions of the red base
    for (uint p=0; p<4; ++p) {
        if (state.open & 1<<p || others_[p].empty()) continue;
        if (only_needed && !(late_parities_ & 1<<p)) continue;
        if (land(state.red, useful(targets(others_[p], jumpees_red) & to, jumpees_next, others_[p]),
                 state.open | 1<<p, 0))
            return true;
    }
    if (only_needed) return false;
    if (state.open &&
        land(state.red, useful(targets(late_open, jumpees_red) & to, jumpees_next, PosSet{}),
             state.open, 0))
        return true;

    if (state.spare <= 0) return false;
    // Red passes
    if (!missing || (missing < left && red_early < left-1)) {
        State next = state;
        next.left  = left-1;
        next.slide = slide;
        next.spare = state.spare-1;
        if (blue_possible(next)) return true;
    }
    // Red soldiers outside the red base
    return red_outside.any_of([&](Coord const pos) {
        PosSet const from{pos};
        PosSet const go = targets(from, jumpees_red) & to;
        if (go.empty()) return false;
        Jumpees const jumpees_rest{(left == 1 ? jumpees_late : jumpees_late | early) - from};
        return land(state.red - from, useful(go, jumpees_rest, from), state.open, 1);
    });
}

// The bridge consists of the empty squares outside both bases that chains of
// jumps over the soldiers can reach from a blue base square as well as from a
// red base square. There is no bridge as long as the chains from the blue base
// reach no red base square
PosSet red_landings(Army const& blue, Army const& red) {
    if (!red_bridge) return corridor_set;
    PosSet const occupied = PosSet{blue} | PosSet{red};
    PosSet const empty    = board_set - occupied;
    Jumpees const jumpees{occupied};
    PosSet const from_blue = jumpees.reachable(blue_base_set, empty);
    if ((from_blue & red_base_set).empty()) return corridor_set;
    PosSet const from_red = jumpees.reachable(red_base_set, empty);
    PosSet near = (from_blue & from_red) - (blue_base_set | red_base_set);
    // Add the squares next to the bridge, including diagonally
    near = near | near.left() | near.right();
    near = near | near.up() | near.down();
    return corridor_set & (near | blue_base_set | red_base_set);
}

UsefulArmies useful_armies;

void SumHash::init() {
    mt19937_64 rnd{SEED};
    for (auto& number: numbers_) number = rnd();
}

static void mirror(Coord const* RESTRICT from, Coord* RESTRICT to) {
    for (uint i=0; i<ARMY; ++i) to[i] = from[i].symmetric();
}

void ArmyFilter::init(SumHash const& sum_hash, Coord const* armies, size_t nr_armies) {
    size_t size = 64;
    // At most half of the places will be used
    while (size < 4*nr_armies) size *= 2;
    table_.assign(size, 0);
    size_t const mask = size-1;

    for (size_t a=0; a<nr_armies; ++a) {
        uint64_t const hash = sum_hash(&armies[a * ARMY]);
        size_t i = hash & mask;
        while (table_[i] && table_[i] != key(hash)) i = (i+1) & mask;
        table_[i] = key(hash);
    }
}

// The armies the other color can have during a move
class UsefulArmies::Opponents {
  public:
    explicit Opponents(Armies const& armies);
    // Can one of the soldiers of army move between two positions while the other
    // color has at least one of the armies ?
    // A move that does not change parity must consist of jumps, any other move must
    // be a slide.
    // Only tries the first MAX_TRIES armies. If there are more and none of the tried
    // armies allows the move, the answer is yes. That can keep useless armies, but
    // never loses a useful one
    bool allow(PosSet const& army, Coord from, Coord to) const;
  private:
    // Bounds the time per move
    static size_t constexpr MAX_TRIES = 1024;

    PosSet board_;
    // All positions that are occupied in at least one of the armies
    PosSet any_;
    vector<PosSet> armies_;
};

UsefulArmies::Opponents::Opponents(Armies const& armies) {
    for (uint y=0; y<Y; ++y)
        for (uint x=0; x<X; ++x) board_.set(Coord{x, y});
    armies_.resize(armies.size() / ARMY);
    for (size_t i=0; i<armies.size(); ++i) armies_[i / ARMY].set(armies[i]);
    for (auto const& army: armies_) any_ = any_ | army;
}

bool UsefulArmies::Opponents::allow(PosSet const& army, Coord from, Coord to) const {
    // A pass, or jumps that end where they started
    if (from == to) return true;

    PosSet const start{from};
    PosSet const others = army - start;
    bool const slide = from.parity() != to.parity();
    // Most impossible jumps are also impossible with all opponents together
    if (!slide && !Jumpees{others | any_}.reachable(start, board_ - others).get(to))
        return false;

    PosSet const needed = army | PosSet{to};
    size_t const nr_tries = min(armies_.size(), MAX_TRIES);
    for (size_t i=0; i<nr_tries; ++i) {
        PosSet const& opponent = armies_[i];
        if (!(opponent & needed).empty()) continue;
        if (slide) return true;
        PosSet const occupied = others | opponent;
        if (Jumpees{occupied}.reachable(start, board_ - occupied).get(to)) return true;
    }
    return nr_tries < armies_.size();
}

// All ways to take one soldier from a list of armies. What is left of the army
// is stored as a hash, together with the position of the soldier
//
// The hashes are split in parts, and an object only contains one part at a time.
// So each thread can have its own table without using much memory
class UsefulArmies::Remainders {
  public:
    Remainders(SumHash const& sum_hash, Armies const& armies):
        sum_hash_{sum_hash}, armies_{armies} {
        size_t size = MIN_SIZE;
        // The table is about half full
        while (size < 2 * (armies.size() >> part_bits(armies))) size *= 2;
        table_.resize(size);
        mask_ = size-1;
        part_bits_ = part_bits(armies);
    }
    static uint nr_parts(Armies const& armies) { return 1 << part_bits(armies); }
    void fill(uint part);
    // Is there an army that a move by one soldier of the given army leads to ?
    // Only looks at remainders in the current part
    bool reachable(Coord const* army, Moves const& moves, Opponents const& opponents) const;
  private:
    static size_t const MIN_SIZE = 1024;
    static size_t const PART_SIZE = 1 << 20;
    static uint const POS_BITS = 8;

    static uint part_bits(Armies const& armies) {
        uint bits = 0;
        while (armies.size() >> bits > PART_SIZE) ++bits;
        return bits;
    }
    // The parts use the highest bits, the place in the table the bits above
    // the ones that are lost when the position is added
    bool in_part(uint64_t hash) const {
        return part_bits_ == 0 || hash >> (64 - part_bits_) == part_;
    }
    size_t place(uint64_t hash) const { return hash >> POS_BITS & mask_; }

    SumHash const& sum_hash_;
    Armies const& armies_;
    uint part_bits_;
    uint part_;
    size_t mask_;
    // The hash with the lowest POS_BITS bits replaced by the position.
    // 0 is a free place
    CountedVector<uint64_t> table_;
};

void UsefulArmies::Remainders::fill(uint part) {
    static_assert(sizeof(Coord) * 8 == POS_BITS, "A position must fit in POS_BITS");
    part_ = part;
    std::fill(table_.begin(), table_.end(), 0);
    size_t room = table_.size() / 8 * 7;
    for (size_t i=0; i<armies_.size(); i += ARMY) {
        Coord const* army = &armies_[i];
        uint64_t const hash_army = sum_hash_(army);
        for (uint a=0; a<ARMY; ++a) {
            uint64_t const hash = hash_army - sum_hash_(army[a]);
            if (!in_part(hash)) continue;
            if (room-- == 0) throw_logic("Too many remainders in one part");
            size_t p = place(hash);
            while (table_[p]) p = (p+1) & mask_;
            table_[p] = hash >> POS_BITS << POS_BITS | army[a]._pos();
        }
    }
}

bool UsefulArmies::Remainders::reachable(Coord const* army, Moves const& moves, Opponents const& opponents) const {
    PosSet positions;
    for (uint a=0; a<ARMY; ++a) positions.set(army[a]);
    uint64_t const hash_army = sum_hash_(army);
    for (uint a=0; a<ARMY; ++a) {
        uint64_t const hash = hash_army - sum_hash_(army[a]);
        if (!in_part(hash)) continue;
        auto const& targets = moves[army[a]];
        for (size_t p = place(hash); table_[p]; p = (p+1) & mask_) {
            if ((table_[p] ^ hash) >> POS_BITS) continue;
            uint const pos = table_[p] & ((1 << POS_BITS) - 1);
            Coord const to{pos % MAX_X, pos / MAX_X};
            if (targets[to] && opponents.allow(positions, army[a], to)) return true;
        }
    }
    return false;
}

void UsefulArmies::save(uint nr_moves, ArmySet const& armies) {
    // The hash without the only soldier is always 0. Remainders would then store
    // position 0 as a free place
    if (ARMY == 1) return;
    // The search ends without a game if there are no armies
    if (armies.size() == 0) return;
    if (armies_.size() <= nr_moves) armies_.resize(nr_moves+1);
    // Army ids start at 1
    Coord const* from = armies.cat(1).begin();
    armies_[nr_moves].assign(from, from + armies.size() * static_cast<size_t>(ARMY));
}

void UsefulArmies::clear() {
    armies_.clear();
    filters_.clear();
}

void UsefulArmies::init_moves(Moves& moves, bool blue) {
    for (uint y=0; y<Y; ++y)
        for (uint x=0; x<X; ++x) {
            Coord const from{x, y};
            auto& targets = moves[from];
            targets.zero();
            // Each jump changes x and y by an even number
            for (uint to_y = y%2; to_y<Y; to_y += 2)
                for (uint to_x = x%2; to_x<X; to_x += 2)
                    targets[Coord{to_x, to_y}] = true;
            auto slide_targets = from.slide_targets();
            for (uint r = 0; r < RULES; ++r, slide_targets.next())
                targets[slide_targets.current()] = true;

            // The options that forbid moves
            for (uint to_y=0; to_y<Y; ++to_y)
                for (uint to_x=0; to_x<X; ++to_x) {
                    Coord const to{to_x, to_y};
                    if (blue ?
                        california_blue && from.base_red() && !to.base_red() :
                        (california_red && from.base_blue() && !to.base_blue()) ||
                        (unidirectional_red && to.progress() >= from.progress() && to.progress0() != 0))
                        targets[to] = false;
                }
            // A pass, or jumps that end where they started
            targets[from] = pass || closed_loop;
        }
}

void UsefulArmies::keep_sources(Armies& armies, Armies const& targets, Armies const& opponent_armies, Moves const& moves) const {
    Opponents const opponents{opponent_armies};
    // Each army has one or two images. Image i belongs to army i / images and is
    // the mirror image if i is odd
    uint const images = X == Y ? 2 : 1;
    // A few targets fit in one part. In that case the threads divide the armies
    uint   const nr_parts  = Remainders::nr_parts(targets);
    size_t const nr_images = armies.size() / ARMY * images;
    size_t const chunk     = nr_parts > 1 ? nr_images : 1 << 10;
    if (nr_images == 0) return;
    uint   const nr_chunks = (nr_images + chunk - 1) / chunk;
    uint   const nr_work   = nr_parts * nr_chunks;

    auto const get_image = [&](size_t i, Coord* to) {
        Coord const* army = &armies[i / images * ARMY];
        if (i % images) mirror(army, to);
        else std::copy_n(army, ARMY, to);
    };

    // Threads that work on different parts can write to the same element
    vector<atomic<uint8_t>> keep(nr_images);
    for (auto& k: keep) k.store(false, memory_order_relaxed);

    atomic<uint> next{0};
    auto const work = [&](uint thid) {
        tid = thid;
        {
            Remainders remainders{sum_hash_, targets};
            array<Coord, MAX_ARMY> image;
            // Only one of nr_parts and nr_chunks can be more than 1
            uint filled = nr_parts;
            while (true) {
                uint const w = next++;
                if (w >= nr_work) break;
                uint const part = w / nr_chunks;
                if (part != filled) remainders.fill(part);
                filled = part;
                size_t const begin = w % nr_chunks * chunk;
                size_t const end   = min(begin + chunk, nr_images);
                for (size_t i=begin; i<end; ++i) {
                    if (keep[i].load(memory_order_relaxed)) continue;
                    get_image(i, image.data());
                    if (remainders.reachable(image.data(), moves, opponents))
                        keep[i].store(true, memory_order_relaxed);
                }
            }
        }
        update_allocated();
    };
    vector<future<void>> results;
    for (uint t=1; t < min(nr_threads, nr_work); ++t)
        results.emplace_back(async(launch::async, work, t));
    work(0);
    for (auto& result: results) result.get();

    size_t nr_kept = 0;
    for (auto const& k: keep) nr_kept += k.load(memory_order_relaxed);
    Armies kept(nr_kept * ARMY);
    Coord* to = kept.data();
    for (size_t i=0; i<nr_images; ++i)
        if (keep[i].load(memory_order_relaxed)) {
            get_image(i, to);
            to += ARMY;
        }
    armies = move(kept);
}

void UsefulArmies::clean(Solution const& solution, uint last_set) {
    sum_hash_.init();
    auto const moves_blue = make_unique<Moves>();
    auto const moves_red  = make_unique<Moves>();
    init_moves(*moves_blue, true);
    init_moves(*moves_red,  false);

    size_t nr_saved = 0, nr_useful = 0;
    for (auto const& armies: armies_) nr_saved += armies.size() / ARMY;
    // Kept armies and mirror images are counted separately
    if (X == Y) nr_saved *= 2;

    filters_.resize(armies_.size());
    for (uint set = last_set; set < armies_.size(); ++set) {
        // The last move is by blue
        bool const blue = (set - last_set) % 2 == 0;
        auto& armies = armies_[set];
        if (set < last_set+2) {
            Board const start = tables.start();
            Army const& last = blue ? start.red() : solution.red;
            armies.assign(last.begin(), last.end());
        } else if (set == last_set+2) {
            // Blue filled the red base with the last move
            armies = armies_[last_set];
            std::replace(armies.begin(), armies.end(), solution.last_move.to, solution.last_move.from);
            armies_[last_set] = Armies{};
        } else {
            keep_sources(armies, armies_[set-2], armies_[set-1], blue ? *moves_blue : *moves_red);
            armies_[set-2] = Armies{};
        }
        filters_[set].init(sum_hash_, armies.data(), armies.size() / ARMY);
        nr_useful += armies.size() / ARMY;
    }
    armies_.clear();
    update_allocated();
    cout << nr_useful << " of " << nr_saved << " armies and mirror images can lead to the final position\n";
}

template<class BoardSet>
void BoardSetCommon<BoardSet>::insert(Board const& board, ArmySet& armies_blue, ArmySet& armies_red) {
    Statistics dummy_stats;

    Army const& blue = board.blue();
    Army const blue_symmetric{blue, SYMMETRIC};
    int blue_symmetry = cmp(blue, blue_symmetric);
    ArmyPos const blueE{blue_symmetry >= 0 ? blue : blue_symmetric};
    auto blue_id = armies_blue.insert(blueE, army_hash_noinline(blueE.begin()), dummy_stats);

    Army const& red = board.red();
    Army const red_symmetric{red, SYMMETRIC};
    int red_symmetry = cmp(red, red_symmetric);
    ArmyPos const redE{red_symmetry >= 0 ? red : red_symmetric};
    auto red_id = armies_red.insert(redE, army_hash_noinline(redE.begin()), dummy_stats);

    int symmetry = blue_symmetry * red_symmetry;

    board_set().set_board(blue_id, red_id, symmetry);
}

template<class BoardSet>
bool BoardSetCommon<BoardSet>::find(Board const& board, ArmySet const& armies_blue, ArmySet const& armies_red) const {
    Army const& blue = board.blue();
    Army const blue_symmetric{blue, SYMMETRIC};
    int blue_symmetry = cmp(blue, blue_symmetric);
    auto blue_id = armies_blue.find(blue_symmetry >= 0 ? blue : blue_symmetric);
    if (blue_id == 0) return false;

    Army const& red = board.red();
    Army const red_symmetric{red, SYMMETRIC};
    int red_symmetry = cmp(red, red_symmetric);
    auto red_id = armies_red.find(red_symmetry >= 0 ? red : red_symmetric);
    if (red_id == 0) return false;

    int symmetry = blue_symmetry * red_symmetry;
    return find(blue_id, red_id, symmetry);
}

template<class BoardSet>
Board BoardSetCommon<BoardSet>::example(ArmySet const& opponent_armies, ArmySet const& moved_armies, bool blue_moved) const {
    if (empty()) throw_logic("No board in BoardSet");
    for (ArmyId blue_id = from(); blue_id <= back_id(); ++blue_id) {
        auto const& subset = board_set().readable(blue_id);
        if (subset.empty()) continue;
        ArmyId red_id, symmetry;
        red_id = subset.example(symmetry);
        ArmySet const& blue_armies = blue_moved ? moved_armies : opponent_armies;
        ArmySet const& red_armies  = blue_moved ? opponent_armies : moved_armies;
        Army const blue{blue_armies, blue_id};
        Army const red {red_armies,  red_id, symmetry};
        return Board{blue, red};
    }
    throw_logic("No board even though BoardSet is not empty");
}

template<class BoardSet>
Board BoardSetCommon<BoardSet>::random_example(ArmySet const& opponent_armies, ArmySet const& moved_armies, bool blue_moved) const {
    if (empty()) throw_logic("No board in BoardSet");

    ArmyId n = subsets();
    ArmyId step = n == 1 ? 0 : random_coprime(n);
    for (ArmyId i = random(n); true; i = (i + step) % n) {
        ArmyId blue_id = from() + i;
        auto const& subset = board_set().readable(blue_id);
        if (subset.empty()) continue;
        ArmyId red_id, symmetry;
        red_id = subset.random_example(symmetry);
        ArmySet const& blue_armies = blue_moved ? moved_armies : opponent_armies;
        ArmySet const& red_armies  = blue_moved ? opponent_armies : moved_armies;
        Army const blue{blue_armies, blue_id};
        Army const red {red_armies,  red_id, symmetry};
        return Board{blue, red};
    }
}

void BoardSetBlue::set_board(ArmyId blue_id, ArmyId red_id, int symmetry) {
    pre_write(1, blue_id);
    ArmyId const red_value = BoardSubsetBase::join(red_id, symmetry < 0);
    append(blue_id, &red_value, 1);
    post_write();
}

size_t BoardSetBlue::memory_report(ostream& os, string const& prefix) const {
    size_t sz = top_ * sizeof(subsets_[0]);
    os << prefix << " subsets = BoardSubset[" << top_ << "] (" << sz << " bytes)\n";
    size_t total_subset_size = 0;
    for (auto& subset: *this)
        total_subset_size += subset.memory_report();
    os << prefix << " Total in subsets: " << total_subset_size << " bytes\n";
    sz += total_subset_size;

    os << prefix << "BoardSetBlue total memory = " << sz << " bytes\n";
    return sz;
}

BoardSubsetRed const* BoardSetRed::begin() const {
    return &cat(from());
}

void BoardSetRed::set_board(ArmyId blue_id, ArmyId red_id, int symmetry) {
    Statistics dummy_stats;

    pre_write(1);
    BoardSubsetRedBuilder& subset_to = builder();
    subset_to.insert(red_id, symmetry);
    if (STATISTICS) dummy_stats.subset_size(subset_to.size());
    insert(blue_id, subset_to, dummy_stats);
    post_write();
}

vector<ArmyId> BoardSetRed::largest() const {
    if (empty()) return {};
    auto subset = *max_element(begin(), end(), [](auto const& left, auto const& right) {
        return left.size() < right.size();
    });
    if (red_file) subset.map(*this);
    vector<ArmyId> values;
    values.reserve(subset.size());
    for (auto iter = subset.first(); iter != subset.end(); ++iter) values.push_back(*iter);
    return values;
}

size_t BoardSetRed::memory_report(ostream& os, string const& prefix) const {
    size_t sz = 0;
    os << prefix << "subsets = ";
    if (subsets_) {
        os << "BoardSubsetRed[" << capacity() << "] (" << capacity() * sizeof(subsets_[0]) << " bytes)\n";
        sz += capacity() * sizeof(subsets_[0]);

        if (red_file)
            os << prefix << " Total in subsets = 0 (index into fd mmap)\n";
        else {
            size_t total_subset_size = 0;
            for (auto& subset: *this)
                total_subset_size += subset.memory_report();
            os << prefix << " Total in subsets: " << total_subset_size << " bytes\n";
            sz += total_subset_size;
        }
    } else os << "nullptr\n";

    uint i=0;
    auto pre = prefix + "  ";
    for (auto& builder: builders_) {
        os << prefix << " BoardSubsetRedBuilder[" << i << "]:";
        if (builder) {
            os << "\n";
            sz += builder->memory_report(os, pre);
        } else
            os << " ----\n";

        ++i;
    }

    os << prefix << "BoardSetRed total memory = " << sz << " bytes\n";
    return sz;
}

int Board::min_nr_moves(bool blue_to_move) const {
    blue_to_move = blue_to_move ? true : false;

    Nbits Ndistance_army, Ndistance_red;
    Ndistance_army = Ndistance_red = tables.Ninfinity();
    int off_base_from = 0;
    ParityCount parity_count_from = tables.parity_count();
    int edge_count_from = 0;
    EdgeSlides edge_slides_from = 0;

    for (auto const b: blue()) {
        --parity_count_from[b.parity()];
        // Include the blue soldiers on the red base. By jumping over them red
        // can get more than 1 closer to the other blue soldiers in one move
        for (auto const r: red())
            Ndistance_army |= tables.Ndistance(r, b);
        if (b.base_red()) continue;
        ++off_base_from;
        edge_count_from += b.edge_red();
        edge_slides_from += b.edge_slides();
        Ndistance_red |= b.Ndistance_base_red();
    }
    int slides = min_slides(parity_count_from);
    int distance_army = __builtin_clz(Ndistance_army);
    int distance_red  = __builtin_clz(Ndistance_red);

    if (verbose) {
        cout << "Slides >= " << slides << ", red edge count " << edge_count_from << "\n";
        cout << "Distance army=" << distance_army << "\n";
        cout << "Distance red =" << distance_red  << "\n";
        cout << "Off base=" << off_base_from << "\n";
    }
    int pre_moves = min((distance_army + blue_to_move) / 2, distance_red);
    int extra_moves = min_extra_moves(parity_count_from, edge_slides_from, edge_count_from);
    int blue_moves = max(pre_moves, extra_moves) + off_base_from;
    int needed_moves = 2*blue_moves - blue_to_move;
    return needed_moves;
}

void Army::do_move(Move const& move) {
    auto pos = equal_range(begin(), end(), move.from);
    if (pos.first == pos.second)
        throw_logic("Move not found");
    *pos.first = move.to;
    sort();
}

bool Army::_try_move(Move const& move) {
    auto pos = equal_range(begin(), end(), move.from);
    if (pos.first == pos.second) return false;
    *pos.first = move.to;
    sort();
    return true;
}

void Board::do_move(Move const& move) {
    if (blue()._try_move(move)) return;
    if (red ()._try_move(move)) return;
    throw_logic("Move not found");
}

Svg::PictureBoard::~PictureBoard() = default;

Svg::~Svg() = default;

Svg::Svg(uint scale) : scale_{scale}, margin_{scale/2} {
    imbue(out_);
    imbue(md_);
}

// Convert a table of the HTML report to a table for the Markdown report.
// Lines must not be indented (that would make them a code block) and classes
// are replaced by style attributes and colored dots
string Svg::md_table(string const& html) {
    std::istringstream in{html};
    string line, result, color;
    while (getline(in, line)) {
        line.erase(0, line.find_first_not_of(' '));
        if (line.compare(0, 6, "<table") == 0)
            line = "<table>";
        else if (line.compare(0, 3, "<tr") == 0) {
            color =
                line == "<tr class='blue'>" ? "blue" :
                line == "<tr class='red'>"  ? "red"  :
                "";
            auto th = line.find("<th>");
            if (th == string::npos)
                line = "<tr>";
            else
                line = "<tr><th style='text-align:left'>" + line.substr(th+4);
        } else if (line.compare(0, 3, "<td") == 0) {
            string style = "text-align:right";
            if (!color.empty()) style += ";border:1px solid " + color;
            string content = line.substr(line.find('>') + 1);
            if (line.find("class='available_moves'") != string::npos && !color.empty()) {
                style += ";color:" + color;
                // Large blue or red circle
                content = (color == "blue" ? "\xF0\x9F\x94\xB5" : "\xF0\x9F\x94\xB4") + ("&nbsp;" + content);
            }
            line = "<td style='" + style + "'>" + content;
        }
        result += line;
        result += "\n";
    }
    return result;
}

string Svg::html_since(std::streampos start) const {
    return out_.str().substr(start);
}

void Svg::table_board(std::streampos start, string title) {
    auto const br = title.find("<br/>");
    if (br != string::npos) title.replace(br, 5, " ");
    table_boards_.push_back({html_since(start), title, {}, {}});
}

// Make a picture of a series of boards and refer to it in the Markdown report
void Svg::picture(string const& suffix, string const& alt,
                  std::vector<PictureBoard> const& boards) {
    uint const board_width = X * scale_ + 2*margin_;
    uint const board_height = Y * scale_ + 2*margin_;
    uint const height = PICTURE_BOARD * board_height / board_width;
    uint const text_height = 20;
    uint const columns = min(static_cast<size_t>(PICTURE_COLUMNS), boards.size());
    uint const rows = (boards.size() + PICTURE_COLUMNS - 1) / PICTURE_COLUMNS;
    uint const total_width = columns * (PICTURE_BOARD + PICTURE_GAP) + PICTURE_GAP;
    uint const total_height = rows * (height + text_height + PICTURE_GAP) + PICTURE_GAP;
    uint h = scale_ * 0.10;
    uint w = scale_ * 0.15;

    std::ostringstream os;
    os << "<svg xmlns='http://www.w3.org/2000/svg' width='" << total_width << "' height='" << total_height << "' font-family='sans-serif' font-size='12'>\n"
       << "  <defs>\n"
       << "    <marker id='arrowhead' markerWidth='" << w << "' markerHeight='" << 2*h << "'\n"
       << "            refX='" << w << "' refY='" << h << "' orient='auto'>\n"
       << "      <polygon points='0 0, " << w << " " << h << ", 0 " << 2*h << "' />\n"
       << "    </marker>\n"
       << "  </defs>\n"
       << "  <rect width='100%' height='100%' fill='white' />\n";
    for (size_t i=0; i < boards.size(); ++i) {
        auto const& board = boards[i];
        uint x = PICTURE_GAP + i % PICTURE_COLUMNS * (PICTURE_BOARD + PICTURE_GAP);
        uint y = PICTURE_GAP + i / PICTURE_COLUMNS * (height + text_height + PICTURE_GAP);
        os << "  <svg x='" << x << "' y='" << y << "' width='" << PICTURE_BOARD << "' height='" << height << "' viewBox='0 0 " << board_width << " " << board_height << "'>\n"
           << board.svg
           << "  </svg>\n"
           << "  <text x='" << x + PICTURE_BOARD/2 << "' y='" << y + height + 14 << "' text-anchor='middle'";
        // Squeeze long chains of jumps into the width of the board
        if (board.number.size() + board.text.size() > 34)
            os << " textLength='" << PICTURE_BOARD-2 << "' lengthAdjust='spacingAndGlyphs'";
        os << ">" << board.number;
        if (!board.text.empty())
            os << "<tspan fill='" << board.color << "'>" << board.text << "</tspan>";
        os << "</text>\n";
    }
    os << "</svg>\n";

    string const file = name_ + suffix + ".svg";
    pictures_.emplace_back(directory_ + "/images/" + file, os.str());
    md_ << "![" << alt << "](images/" << file << ")\n\n";
}

void Svg::html_header(uint nr_moves, int target_moves, bool terminated, bool solved) {
    std::ostringstream title;
    imbue(title);
    title << "Size " << X << "x" << Y << ", Army " << ARMY << ", Ruleset " << RULES << ": ";
    if (terminated)
        title << "Terminated run";
    else if (solved)
        title << "Solved in " << nr_moves << " moves";
    else
        title << "Failed after " << nr_moves << " moves";

    md_ << "# " << title.str() << "\n\n";
    if (terminated)
        md_ << "**Warning: Terminated run**\n\n";
    md_ << "[HTML version](html/" << name_ << ".html)\n\n";

    out_ <<
        "<!DOCTYPE html>\n"
        "<html>\n"
        "  <head>\n"
        "    <title>" << title.str() <<
        "</title>\n"
        "    <style>\n"
        "      span.blue { color: blue; }\n"
        "      span.red  { color: red; }\n"
        "      .blue .available_moves { color: blue; }\n"
        "      .red  .available_moves { color: red; }\n"
        "      table,tr,td,th { border: 1px solid black; }\n"
        "      .red  td { border: 1px solid red; }\n"
        "      .blue td { border: 1px solid blue; }\n"
        "      .stats td { text-align: right; }\n"
        "      .parameters th { text-align: left; }\n"
        "      div.outer { overflow: hidden; }\n"
        "      div.inner { float: left; }\n"
        "    </style>\n"
        "  </head>\n"
        "  <body>\n";
    if (terminated)
        out_ << "    <h1>Warning: Terminated run</h1>\n";
    if (show_tables) {
        out_ <<
            "    <h1>Internal Tables</h1>\n"
            "    <div class='outer'>\n";

        tables.svg_base_blue(*this);
        tables.svg_base_red(*this);
        tables.svg_edge_red(*this);
        tables.svg_deep_red(*this);
        tables.svg_shallow_red(*this);
        tables.svg_deepness(*this);
        tables.svg_parity(*this);
        tables.svg_nr_slide_jumps_red(*this);
        tables.svg_progress(*this);
        tables.svg_progress0(*this);

        out_ << "    </div>\n";

        md_ << "## Internal Tables\n\n";
        picture("_tables", "Internal tables", table_boards_);
    }
    md_ << "## " << nr_moves << " / " << target_moves << " moves\n\n";
    out_ <<
        "    <h1>" << nr_moves << " / " << target_moves << " moves</h1>\n";
}

void Svg::html_footer() {
    out_ <<
        "  </body>\n"
        "</html>\n";
}

void Svg::header(string const& indent) {
    out_ << indent << "<svg height='" << Y * scale_ + 2*margin_ << "' width='" << X * scale_ + 2*margin_ << "'>\n";
    uint h = scale_ * 0.10;
    uint w = scale_ * 0.15;
    out_
        << indent << "  <defs>\n"
        << indent << "    <marker id='arrowhead' markerWidth='" << w << "' markerHeight='" << 2*h << "'\n"
        << indent << "            refX='" << w << "' refY='" << h << "' orient='auto'>\n"
        << indent << "      <polygon points='0 0, " << w << " " << h << ", 0 " << 2*h << "' />\n"
        << indent << "    </marker>\n"
        << indent << "  </defs>\n";
}

void Svg::footer(string const& indent) {
    out_ << indent << "</svg>\n";
}

void Svg::parameters(time_t start_time, time_t stop_time) {
    auto const table_start = out_.tellp();
    out_ <<
        "    <table class='parameters'>\n"
        "      <tr class='x'><th>X</th><td>" << X << "</td></tr>\n"
        "      <tr class='y'><th>Y</th><td>" << Y << "</td></tr>\n"
        "      <tr class='army'><th>Army</th><td>" << ARMY << "</td></tr>\n"
        "      <tr class='rule'><th>Rule</th><td>" << RULES << "-move</td></tr>\n"
        "      <tr class='lower_bound'><th>Bound</th><td> &ge; " << tables.min_nr_moves() << " moves</td></tr>\n"
        "      <tr class='heuristics'><th>Heuristics</th><td>";
    bool heuristics = false;
    if (balance >= 0) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "balance=" << balance << ", delay=" << balance_delay;
    }
    if (prune_slide) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "prune slides";
    }
    if (prune_jump) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "prune jumps";
    }
    if (cut) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "cut=0x" << hex << cut << dec;
    }
    if (unidirectional_red) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "red can only go forward";
    }
    if (red_corridor >= 0) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "red corridor " << red_corridor;
    }
    if (red_bridge) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "red stays near the bridge";
    }
    if (california_blue) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "blue cannot leave red base";
    }
    if (california_red) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "red cannot leave blue base";
    }
    if (!pass) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << "disallow pass";
        // closed_loop is meaningless under pass
        if (!closed_loop) {
            if (heuristics) out_ << "<br />";
            heuristics = true;
            out_ << "disallow closed loops";
        }
    }
    if (beam_search.active()) {
        if (heuristics) out_ << "<br />";
        heuristics = true;
        out_ << beam_search;
    }
    if (!heuristics)
        out_ << "None";
    if (red_file)
        out_ << "<br />file";
    out_ <<
        "</td></tr>\n"
        "      <tr class='host'><th>Host</th><td>" << HOSTNAME << "</td></tr>\n"
        "      <tr class='memory'><th>Main memory</th><td>" << SYSTEM_MEMORY / exp10(9) << " GB (" << SYSTEM_MEMORY / exp2(30) << " GiB)</td></tr>\n"
        "      <tr class='swap'><th>Swap space</th><td>" << SYSTEM_SWAP / exp10(9) << " GB (" << SYSTEM_SWAP / exp2(30) << " GiB)</td></tr>\n"
        "      <tr class='cpus'><th>Logical CPUs</th><td>" << CPUS << "</td></tr>\n"
        "      <tr class='threads'><th>Threads</th><td>" << nr_threads << "</td></tr>\n"
        "      <tr class='start_time'><th>Start</th><td>" << time_string(start_time) << "</td></tr>\n"
        "      <tr class='stop_time'><th>Stop</th><td>"  << time_string(stop_time) << "</td></tr>\n"
        "      <tr class='commit_id'><th>Commit id</th><td>" << VCS_COMMIT << "</td></tr>\n"
        "      <tr class='commit_time'><th>Commit time</th><td>" << VCS_COMMIT_TIME << "</td></tr>\n"
        "      <tr class='compiler'><th>Compiler</th><td>" << COMPILER << "</td></tr>\n"
        "    </table>\n";
    md_ << md_table(html_since(table_start)) << "\n";
}

void Svg::move(FullMove const& move) {
    out_ << "      <polyline points='";
    for (auto const pos: move) {
        out_ << pos.x() * scale_ + scale_/2 + margin_ << "," << pos.y() * scale_ + scale_/2 + margin_ << " ";
    }
    out_ << "' stroke='black' stroke-width='" << scale_/10 << "' fill='none' marker-end='url(#arrowhead)' />\n";
}

void Svg::game(BoardList const& boards) {
    FullMoves full_moves;
    std::vector<PictureBoard> pictures;
    bool blue_to_move = boards.size() & 1;
    for (size_t i = 0; i < boards.size(); ++i) {
        blue_to_move = !blue_to_move;
        header();
        auto const start = out_.tellp();
        auto const& board_from = boards[i];
        board(board_from);
        PictureBoard picture_board{{}, to_string(i+1) + ".", {}, {}};
        if (i < boards.size()-1) {
            auto const& board_to = boards[i+1];
            full_moves.emplace_back(board_from, board_to, blue_to_move);
            move(full_moves.back());
            picture_board.number += " ";
            picture_board.text = full_moves.back().str();
            picture_board.color = blue_to_move ? "blue" : "red";
        }
        picture_board.svg = html_since(start);
        pictures.emplace_back(std::move(picture_board));
        footer();
    }
    md_ << "### Game\n\n";
    html(full_moves);
    picture("", "The positions of the game", pictures);
}

void Svg::html(FullMoves const& full_moves) {
    int color_index = full_moves.size() % 2;
    string const color_span[] = {
        "      <span class='red'>",
        "      <span class='blue'>",
    };
    // Large red and blue circle
    string const md_span[] = {
        "<span style='color:red'>\xF0\x9F\x94\xB4&nbsp;",
        "<span style='color:blue'>\xF0\x9F\x94\xB5&nbsp;",
    };
    string moves_string;
    string md_string;
    for (auto const& full_move: full_moves) {
        moves_string += color_span[color_index];
        moves_string += full_move.str();
        moves_string += "</span>,\n";
        md_string += md_span[color_index];
        md_string += full_move.str();
        md_string += "</span>,\n";
        color_index = !color_index;
    }
    if (full_moves.size()) {
        moves_string.pop_back();
        moves_string.pop_back();
        out_ << "    <p>\n" << moves_string << "\n    </p>\n";
        md_string.pop_back();
        md_string.pop_back();
        md_ << md_string << "\n\n";
    }
}

void Svg::stats(string const& cls, StatisticsList const& stats_list) {
    char buffer[1024];
    buffer[sizeof(buffer)-1] = 0;
    auto const table_start = out_.tellp();
    out_ <<
        "    <table class='stats " << cls << "'>\n"
        "      <tr>\n"
        "        <th>Moves<br/>left</th>\n"
        "        <th>Boards</th>\n"
        "        <th>Armies</th>\n"
        "        <th>Boards per<br/>blue army</th>\n";
    if (statistics)
        out_ <<
            "        <th>Largest<br/>subset</th>\n";
    out_ <<
        "        <th>Seconds</th>\n"
        "        <th>CPU<br/>seconds</th>\n"
        "        <th>CPU<br/>busy</th>\n"
        "        <th>Virtual<br/>Memory<br/>(MB)</th>\n"
        "        <th>Allocated<br/>(MB)</th>\n"
        "        <th>Mmapped<br/>(MB)</th>\n"
        "        <th>Mmaps</th>\n"
        "        <th>Mlocked<br/>(MB)</th>\n"
        "        <th>Mlocks</th>\n";
    if (statistics) {
        out_ <<
            "        <th>Late<br/>prunes</th>\n"
            "        <th>Late<br/>prune<br/>ratio</th>\n"
            "        <th>Army<br/>resize<br/>overflow</th>\n";
        if (ARMYSET_CACHE)
            out_ <<
                "        <th>Army<br/>front<br/>inserts</th>\n"
                "        <th>Army<br/>front<br/>ratio</th>\n";
        out_ <<
            "        <th>Army inserts</th>\n"
            "        <th>Army<br/>ratio</th>\n"
            "        <th>Board inserts</th>\n"
            "        <th>Board<br/>ratio</th>\n"
            "        <th>Red base edge</th>\n"
            "        <th>Edge<br/>ratio</th>\n";
    }
    if (hash_statistics) {
        out_ <<
            "        <th>Army immediate</th>\n"
            "        <th>Army<br/>immediate<br/>ratio</th>\n"
            "        <th>Army<br/>probes</th>\n";
    }
    out_ <<
        "      </tr>\n";
    Statistics::Counter old_boards = 1;
    size_t stats_size = stats_list.size();
    for (size_t i=0; i < stats_size; ++i) {
        auto const& st = stats_list[i];
        Statistics::Counter nr_boards = i+1 < stats_size && stats_list[i+1].boardset_uniques() ? stats_list[i+1].boardset_uniques() : st.boardset_size();
        out_ <<
            "      <tr class='" << st.css_color() << "'>\n"
            "        <td class='available_moves'>" << st.available_moves()-1 << "</td>\n"
            "        <td class='boards'>" << nr_boards << "</td>\n"
            "        <td class='armies'>" << st.armyset_size() << "</td>\n"
            "        <td>" << st.boardset_size()/(st.blue_armies_size() ? st.blue_armies_size() : 1) << "</td>\n";
        if (statistics)
            out_ <<
                "        <td>" << st.largest_subset() << "</td>\n";
        out_ <<
            "        <td class='duration'>" << st.duration() << "</td>\n"
            "        <td class='CPUsec'>" << static_cast<uint>(st.usage()) << "</td>\n"
            "        <td class='CPUbusy'>";
        if (st.double_duration() >= MIN_DURATION)
            out_ << st.efficiency()*100 << "%";
        out_ << "</td>\n"
            "        <td class='memory'>" << st.memory()    / 1000000 << "</td>\n"
            "        <td class='allocated'>" << st.allocated() / 1000000 << "</td>\n"
            "        <td class='mmapped'>" << st.mmapped() / 1000000 << "</td>\n"
            "        <td class='mmaps'>" << st.mmaps() << "</td>\n"
            "        <td class='mlocked'>" << st.mlocked() / 1000000 << "</td>\n"
            "        <td class='mlocks'>" << st.mlocks() << "</td>\n";
        if (statistics) {
            out_ <<
                "        <td>" << st.late_prunes() << "</td>\n"
                "        <td>" << st.late_prunes() * 100 / old_boards << "%</td>\n"
                "        <td>" << st.overflow_max() << "</td>\n";
            if (ARMYSET_CACHE) {
                auto army_tries = st.armyset_tries() + st.armyset_cache_hits();
                out_ <<
                    "        <td>" << st.armyset_cache_hits() << " / " << army_tries << "</td>\n"
                    "        <td>";
                if (army_tries)
                    out_ << st.armyset_cache_hits()*100 / army_tries;
                out_ << "</td>\n";
            }
            out_ <<
                "        <td>" << st.armyset_size() << " / " << st.armyset_tries() << "</td>\n"
                "        <td>";
            if (st.armyset_tries())
                out_ << st.armyset_size()*100 / st.armyset_tries() << "%";

            out_ <<
                "</td>\n"
                "        <td>" << nr_boards << " / " << st.boardset_tries() << "</td>\n"
                "        <td>";
            if (st.boardset_tries())
                out_ << nr_boards*100 / st.boardset_tries() << "%";
            out_ << "</td>\n"
                "        <td>" << st.edges() << " / " << st.boardset_tries() << "</td>\n"
                "        <td>";
            if (st.boardset_tries())
                out_ << st.edges()*100 / st.boardset_tries() << "%";
            out_ << "</td>\n";
        }
        if (hash_statistics) {
            out_ <<
                "        <td>" << st.armyset_immediate() << " / " << st.armyset_tries() << "</td>\n";
            if (st.armyset_tries()) {
                snprintf(buffer, sizeof(buffer)-1,
                         "        <td>%.0f%%</td>\n"
                         "        <td>%.2f</td>\n",
                         st.armyset_immediate() * 100. / st.armyset_tries(),
                         1 + 1. * st.armyset_probes() / st.armyset_tries());
                out_ << &buffer[0];
            } else {
                out_ <<
                    "        <td></td>\n"
                    "        <td></td>\n";
            }
        }
        out_ << "      </tr>\n";
        old_boards = st.boardset_size();
    }
    out_ << "    </table>\n";
    md_ << md_table(html_since(table_start)) << "\n";

    std::vector<PictureBoard> pictures;
    auto add_board = [this, &pictures](Board const& sample, string const& title) {
        header();
        auto const start = out_.tellp();
        board(sample);
        pictures.push_back({html_since(start), title, {}, {}});
        footer();
    };

    if (any_of(stats_list.begin(), stats_list.end(),
               [](StatisticsE const& st) { return st.example(); })) {
        out_ << "    <h4>Sample boards</h4>\n";
        add_board(tables.start(), "Start");
    }

    for (auto const& st: stats_list)
        if (st.example())
            add_board(st.example_board(), "Sample " + to_string(pictures.size()));

    if (!pictures.empty()) {
        md_ << "#### Sample boards\n\n";
        picture(cls == "Solve" ? "_solve" : "_backtrack", "Sample boards", pictures);
    }
}

void Svg::write(time_t start_time, time_t stop_time,
                int solution_moves, BoardList const& boards,
                StatisticsList const& stats_list_solve, Sec::rep solve_duration,
                StatisticsList const& stats_list_backtrack, Sec::rep backtrack_duration) {
    // Option -Q stops the search while there are still boards left. Then nothing
    // is known about the existence of a solution
    bool const stopped = solution_moves < 0 && !is_terminated() &&
        stats_list_solve.back().boardset_size() > 0;
    bool terminated = is_terminated() || stopped;
    int target_moves = stats_list_solve.size() ? stats_list_solve[0].available_moves() : solution_moves;
    uint const nr_moves =
        solution_moves >= 0 ? solution_moves : stats_list_solve.size()-1;

    bool const solved = solution_moves >= 0 && !attempt && !terminated;
    bool const failed = solution_moves < 0 && !attempt && !terminated && !heuristics();
    directory_ = solved ? "solutions" : failed ? "failures" : "attempts";
    name_ = "halma-X" + to_string(X) + "Y" + to_string(Y) + "Army" + to_string(ARMY) + "Rule" + to_string(RULES) + "_" + to_string(solved ? nr_moves : target_moves);

    // The last move in the statistics does not count if it was interrupted or left
    // no boards. If option -Q stopped the search that move is complete
    html_header(nr_moves + stopped, target_moves, terminated, solution_moves >= 0);
    parameters(start_time, stop_time);
    // There are no boards if the backtrack was interrupted
    if (!boards.empty())
        game(boards);
    if (stats_list_solve.size()) {
        out_ << "    <h3>Solve (" << solve_duration << " seconds)</h3>\n";
        md_ << "### Solve (" << solve_duration << " seconds)\n\n";
        stats("Solve", stats_list_solve);
    }
    if (stats_list_backtrack.size()) {
        out_ << "    <h3>Backtrack (" << backtrack_duration << " seconds)</h3>\n";
        md_ << "### Backtrack (" << backtrack_duration << " seconds)\n\n";
        stats("Backtrack", stats_list_backtrack);
    }
    html_footer();

    for (auto const& subdirectory: {"/html", "/images"}) {
        string const path = directory_ + subdirectory;
        if (mkdir(path.c_str(), 0777) && errno != EEXIST)
            throw_errno("Could not create directory '" + path + "'");
    }
    // Write the Markdown report last since it refers to the other files
    for (auto const& picture: pictures_)
        write_file(picture.first, picture.second);
    write_file(directory_ + "/html/" + name_ + ".html", out_.str());
    write_file(directory_ + "/" + name_ + ".md", md_.str());
}

void Svg::write_file(string const& name, string const& content) {
    string const name_tmp = name + "." + HOSTNAME + ".new";
    ofstream fh;
    fh.exceptions(ofstream::failbit | ofstream::badbit);
    try {
        fh.open(name_tmp, ofstream::out);
        fh << content;
        fh.close();
        if (rename(name_tmp.c_str(), name.c_str()))
            throw(system_error(errno, system_category(),
                               "Could not rename '" + name_tmp + "' to '" +
                               name + "'"));
    } catch(exception& e) {
        rm_file(name_tmp);
        throw;
    }
}

size_t memory_report
(ostream& os,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet const& moved_armies,
 BoardSetRed const& boards_from,
 BoardSetBlue    const& boards_to) {
    size_t sz = 0;
    os << "moving armies (" << static_cast<void const*>(&moving_armies) << "):\n";
    sz += moving_armies.memory_report(os, " ");
    os << "opponent armies (" << static_cast<void const*>(&opponent_armies) << "):\n";
    sz += opponent_armies.memory_report(os, " ");
    os << "moved armies (" << static_cast<void const*>(&moved_armies) << "):\n";
    sz += moved_armies.memory_report(os, " ");

    os << "boards from (" << static_cast<void const*>(&boards_from) << "):\n";
    sz += boards_from.memory_report(os, " ");
    os << "boards to (" << static_cast<void const*>(&boards_to) << "):\n";
    sz += boards_to.memory_report(os, " ");

    os << "Total memory " << sz << " bytes\n";

    return sz;
}

size_t memory_report
(ostream& os,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet const& moved_armies,
 BoardSetBlue    const& boards_from,
 BoardSetRed const& boards_to) {
    size_t sz = 0;
    os << "moving armies (" << static_cast<void const*>(&moving_armies) << "):\n";
    sz += moving_armies.memory_report(os, " ");
    os << "opponent armies (" << static_cast<void const*>(&opponent_armies) << "):\n";
    sz += opponent_armies.memory_report(os, " ");
    os << "moved armies (" << static_cast<void const*>(&moved_armies) << "):\n";
    sz += moved_armies.memory_report(os, " ");

    os << "boards from (" << static_cast<void const*>(&boards_from) << "):\n";
    sz += boards_from.memory_report(os, " ");
    os << "boards to (" << static_cast<void const*>(&boards_to) << "):\n";
    sz += boards_to.memory_report(os, " ");

    os << "Total memory " << sz << " bytes\n";

    return sz;
}

void play(bool print_moves=false) COLD;
void play(bool print_moves) {
    auto board = tables.start();
    Board previous_board;
    if (print_moves) previous_board = board;

    FullMoves moves;
    FullMoves game;
    if (X == 4 && Y == 4 && ARMY == 6 && RULES == 8) {
        game = FullMoves{
            "c4-a4",
            "c1-d1",
            "d4-c4",
            "b2-d4",
            "c4-b3",
            "a2-c4",
            "b4-b2",
            "a3-b4",
            "d3-c2",
            "b1-d3",
            "c3-a3",
            "a1-c3",
            "d2-c1",
            "d1-d2",
        };
    } else if (X == 9 && Y == 9 && ARMY == 10 && RULES == 6) {
        // The classic 30 solution
        // Used to check the code, especially the pruning
        game = FullMoves{
            "g8-f8",
            "b2-b4",
            "f9-f7",
            "a4-c4",
            "i7-g7-e7",
            "c1-c3-c5",
            "i8-g8-e8-e6",
            "b3-b5-d3",
            "e6-d6",
            "a1-c1-c3-e3",
            "f7-g6",
            "c4-c6-e6-e8-g8-i8",
            "i6-g8-e8-e6-c6-c4-e2-e4",
            "a2-a4-c4-c6-e6-e8-g8-i6",
            "i9-i7-g7-g5",
            "d1-b3-b5-d5-d7-f7-f9",
            "g5-f5",
            "e3-e5-g5-g7-i7-i9",
            "h8-h6-f6-f4-d4-d2-b2",
            "a3-c1-c3-e3-e5-g5-g7-i7",
            "g9-e9-g7-g5-e5-e3-c3",
            "b4-d2-d4-f4-f6-h6-h8",
            "h7-h6",
            "c2-c4-c6-e6-e8-g8",
            "h9-h7-h5-f7-d7-d5",
            "c5-e5-g5-g7-g9",
            "d5-d4",
            "d3-d5-d7-f7-h5-h7-h9",
            "e4-c4-c2-a2",
            "b1-b3-d3-d5-d7-f7-h5-h7",
        };
    } else {
        throw_logic("No hardcoded replay game");
    }

    int nr_moves = game.size();
    for (auto& move: game) {
        cout << board;
        // cout << board.symmetric();

        ArmySet  army_set[3];
        bool blue_to_move = nr_moves & 1;
        if (blue_to_move) {
            BoardSetRed red_boards{red_file ? true : false};
            red_boards.grow(1);
            red_boards.insert(board, army_set[0], army_set[1]);
            army_set[0].drop_hash();
            army_set[1].convert_hash();

            BoardSetBlue    blue_boards;
            auto stats = make_all_blue_moves
                (red_boards, blue_boards,
                 army_set[0], army_set[1], army_set[2],
                 nr_moves);
            --nr_moves;
            board.do_move(move);
            army_set[2].convert_hash();
            blue_boards.compress();
            if (blue_boards.find(board, army_set[2], army_set[1])) {
                cout << "Good\n";
            } else {
                cout << "Bad\n";
            }
            cout << stats << "===============================\n";
        } else {
            BoardSetBlue    blue_boards;
            blue_boards.insert(board, army_set[1], army_set[0]);
            army_set[0].drop_hash();
            army_set[1].convert_hash();

            BoardSetRed red_boards{red_file ? true : false};
            red_boards.grow(blue_boards.back_id());
            auto stats = make_all_red_moves
                (blue_boards, red_boards,
                 army_set[0], army_set[1], army_set[2],
                 nr_moves);
            --nr_moves;
            board.do_move(move);
            army_set[2].convert_hash();
            if (red_boards.find(board, army_set[1], army_set[2])) {
                cout << "Good\n";
            } else {
                cout << "Bad\n";
            }
            cout << stats << "===============================\n";
        }
        // cout << board;
        if (print_moves) {
            moves.emplace_back(previous_board, board, blue_to_move);
            previous_board = board;
        }
    }
    if (print_moves) {
        moves.c_print(cout);
        cout << ";\n";
    }
}

void save_largest_red(vector<ArmyId> const& largest_red) {
    string const file{sample_subset_red};
    string const file_tmp = file + "." + HOSTNAME + ".new";

    ofstream fh;
    fh.exceptions(ofstream::failbit | ofstream::badbit);
    try {
        fh.open(file_tmp, ofstream::out);
        fh << hex;
        for (ArmyId const& red_value: largest_red) {
            ArmyId red_id;
            bool symmetry = BoardSubsetBlue::split(red_value, red_id) != 0;

            fh << red_id << (symmetry ? "-" : "+") << "\n";
        }
        fh << dec;
        fh.close();
        int rc = rename(file_tmp.c_str(), file.c_str());
        if (rc)
            throw(system_error(errno, system_category(),
                               "Could not rename '" + file_tmp + "' to '" +
                               file + "'"));
    } catch(exception& e) {
        rm_file(file_tmp);
        throw;
    }
}

int solve(Board const& board, int nr_moves, Solution& solution,
          StatisticsList& stats_list, Sec::rep& duration) {
    auto start_solve = chrono::steady_clock::now();
    auto const set_duration = [&duration, start_solve]() {
        duration = chrono::duration_cast<Sec>(chrono::steady_clock::now()-start_solve).count();
    };
    cout << setw(15) << "set " << setw(2) << nr_moves << " (" << HOSTNAME;
    bool heuristics = false;
    if (balance >= 0) {
        heuristics = true;
        cout << ", balance=" << balance << ", delay=" << balance_delay;
    }
    if (prune_slide) {
        heuristics = true;
        cout << ", prune slides";
    }
    if (prune_jump) {
        heuristics = true;
        cout << ", prune jumps";
    }
    if (cut) {
        heuristics = true;
        cout << ", cut=0x" << hex << cut << dec;
    }
    if (unidirectional_red) {
        heuristics = true;
        cout << ", red can only go forward";
    }
    if (red_corridor >= 0) {
        heuristics = true;
        cout << ", red corridor " << red_corridor;
    }
    if (red_bridge) {
        heuristics = true;
        cout << ", red stays near the bridge";
    }
    if (california_blue) {
        heuristics = true;
        cout << ", blue cannot leave red base";
    }
    if (california_red) {
        heuristics = true;
        cout << ", red cannot leave blue base";
    }
    if (!pass) {
        heuristics = true;
        cout << ", disallow pass";
        // closed_loop is meaningless under pass
        if (!closed_loop) {
            heuristics = true;
            cout << ", disallow closed loops";
        }
    }
    if (beam_search.active()) {
        heuristics = true;
        cout << ", " << beam_search;
    }
    if (!heuristics)
        cout << ", no heuristics";
    if (red_file)
        cout << ", file";
    cout << ")" << endl;

    vector<ArmyId> largest_red;
    BoardSetBlue boards_blue;
    BoardSetRed  boards_red{red_file ? true : false};
    boards_red.grow(1);
    array<ArmySet, 3>  army_set;
    bool blue_to_move = nr_moves & 1;
    if (blue_to_move)
        boards_red.insert(board, army_set[0], army_set[1]);
    else
        boards_blue.insert(board, army_set[1], army_set[0]);
    army_set[0].drop_hash();
    army_set[1].drop_hash();

    use_cut = 0;
    ArmyId red_id = 0;
    int i;
    for (i=0; nr_moves>0; --nr_moves, ++i) {
        if (nr_moves == testQ) {
            cout << "User abort\n";
            set_duration();
            return -1;
        }
        if (nr_moves == verbose_move) verbose = !verbose;
        // Don't cut the first move
        if (i == 1) use_cut = cut << 32;
        // Avoid cutting the actual solution we found
        if (nr_moves == 1) use_cut = 0;

        auto& moving_armies         = army_set[ i    % 3];
        auto const& opponent_armies = army_set[(i+1) % 3];
        auto& moved_armies          = army_set[(i+2) % 3];

        bool blue_to_move = nr_moves & 1;
        if (blue_to_move) {
            lock_guard<ArmySet> lock{moved_armies};
            stats_list.emplace_back
                (make_all_blue_moves
                 (boards_red, boards_blue,
                  moving_armies, opponent_armies, moved_armies,
                  nr_moves));
            boards_red.clear(boards_blue.back_id());
        } else {
            lock_guard<ArmySet> lock{moved_armies};
            stats_list.emplace_back
                (make_all_red_moves
                 (boards_blue, boards_red,
                  moving_armies, opponent_armies, moved_armies,
                  nr_moves));
            boards_blue.clear();
        }
        // if (testQ) cout << moved_armies;
        if (is_terminated()) {
            set_duration();
            return -1;
        }

        moving_armies.clear();
        moved_armies.drop_hash();
        useful_armies.save(nr_moves-1, moved_armies);

        if (sample_subset_red && !blue_to_move) {
            auto largest = boards_red.largest();
            if (largest.size() > largest_red.size()) largest_red = move(largest);
        }

        // if (verbose) cout << moved_armies << boards_to;
        auto const& boards_to = blue_to_move ?
            static_cast<BoardSetBase const&>(boards_blue) :
            static_cast<BoardSetBase const&>(boards_red);
        auto& stats = stats_list.back();
        if (boards_to.size() == 0) {
            set_duration();
            cout << stats << setw(7) << duration << " s, no solution" << endl;
            if (largest_red.size()) save_largest_red(largest_red);
            return -1;
        }
        if (example) {
            vector<Image> images;
            if (example > 0) {
                if (blue_to_move)
                    stats.example_board(boards_blue.example(opponent_armies, moved_armies, true));
                else
                    stats.example_board(boards_red.example(opponent_armies, moved_armies, false));
                images.emplace_back(stats.example_board());
            } else {
                if (blue_to_move)
                    stats.example_board(boards_blue.random_example(opponent_armies, moved_armies, true));
                else
                    stats.example_board(boards_red.random_example(opponent_armies, moved_armies, false));
                images.emplace_back(stats.example_board());
                for (uint i=1; i<EXAMPLE_IMAGES; ++i)
                    images.emplace_back
                        (blue_to_move ?
                         boards_blue.random_example(opponent_armies, moved_armies, true) :
                         boards_red.random_example(opponent_armies, moved_armies, false));
            }
            cout << images[0].str(images.size());
        }
        cout << stats << flush;
        if (boards_to.solution_id()) {
            red_id = boards_to.solution_id();
            solution = boards_to.solution();
            if (nr_moves > 1)
                cout << "Unexpected early solution. Bailing out" << endl;
            ++i;
            break;
        }
        if (beam_search.active()) {
            size_t const kept = blue_to_move ?
                beam_search.choose(boards_blue, moved_armies, opponent_armies, nr_moves-1) :
                beam_search.choose(boards_red,  opponent_armies, moved_armies, nr_moves-1);
            cout << setw(18) << "keep " << kept << " boards" << endl;
        }
    }
    set_duration();
    cout << setw(7) << duration << " s, solved" << endl;

    if (largest_red.size()) save_largest_red(largest_red);

    if (red_id == 0) throw_logic("Solved without solution");
    return i;
}

BoardSetPairs::BoardSetPairs(uint nr_moves): nr_moves_{nr_moves} {
    // We need nr_moves + 1 boards
    boardset_pairs_ = new BoardSetPair[nr_moves/2+1];
}

BoardSetPairs::~BoardSetPairs() {
    delete [] boardset_pairs_;
}

void backtrack(Board const& board, uint nr_moves, uint solution_moves,
               Solution const& solution,
               StatisticsList& stats_list, Sec::rep& duration,
               BoardList& boards) COLD;
void backtrack(Board const& board, uint nr_moves, uint solution_moves,
               Solution const& solution,
               StatisticsList& stats_list, Sec::rep& duration,
               BoardList& boards) {
    cout << "Start backtracking\n";
    Army const& last_red_army = solution.red;

    if (solution_moves > nr_moves)
        throw_logic("solution_moves > nr_moves");
    if ((nr_moves - solution_moves) % 2)
        throw_logic("solution_moves - nr_moves must be even");

    // We don't support external storage for backtracking (yet)
    red_file = nullptr;

    auto start_backtrack = chrono::steady_clock::now();

    // No armies were saved if the final board was given by the user
    if (!useful_armies.empty()) {
        useful_armies.clean(solution, nr_moves - solution_moves);
        auto stop_clean = chrono::steady_clock::now();
        auto duration_clean = chrono::duration_cast<Sec>(stop_clean-start_backtrack).count();
        cout << setw(7) << duration_clean << " s, useful armies selected" << endl;
    }

    vector<unique_ptr<ArmySet>>  army_set;
    army_set.reserve(solution_moves+2);

    BoardSetPairs boardset_pairs{solution_moves};

    army_set.emplace_back(make_unique<ArmySet>());
    army_set.emplace_back(make_unique<ArmySet>());
    if (solution_moves & 1) {
        // BLUE does the first move
        boardset_pairs.red (solution_moves).grow(1);
        boardset_pairs.red (solution_moves).insert(board, *army_set[0], *army_set[1]);
    } else {
        // RED does the first move
        boardset_pairs.blue(solution_moves).insert(board, *army_set[1], *army_set[0]);
    }
    army_set[0]->convert_hash();
    army_set[1]->convert_hash();

    BoardTable<uint8_t> red_backtrack{};
    red_backtrack.zero();
    red_backtrack.set(last_red_army, 2);
    BoardTable<uint8_t> red_backtrack_symmetric{};
    red_backtrack_symmetric.zero();
    red_backtrack_symmetric.set(Army{last_red_army, SYMMETRIC}, 2);
    if (verbose) {
        cout << "red_backtrack:\n";
        for (uint y=0; y<Y; ++y) {
            for (uint x=0; x<X; ++x)
                cout << " " << static_cast<uint>(red_backtrack[Coord{x, y}]);
            cout << "\n";
        }
        cout << "red_backtrack_symmetric:\n";
        for (uint y=0; y<Y; ++y) {
            for (uint x=0; x<X; ++x)
                cout << " " << static_cast<uint>(red_backtrack_symmetric[Coord{x, y}]);
            cout << "\n";
        }
    }

    use_cut = 0;
    cout << setw(15) << "set " << setw(2) << nr_moves << endl;
    for (uint i=0; solution_moves>0; --nr_moves, --solution_moves, ++i) {
        auto& boards_blue = boardset_pairs.blue(solution_moves);
        auto& boards_red  = boardset_pairs.red (solution_moves);

        army_set.emplace_back(make_unique<ArmySet>());
        auto& moving_armies         = *army_set[i];
        auto const& opponent_armies = *army_set[i+1];
        auto& moved_armies          = *army_set[i+2];

        // Don't cut the first move
        if (i == 1) use_cut = cut << 32;
        // Avoid cutting the actual solution we found
        if (nr_moves == 1) use_cut = 0;

        bool blue_to_move = solution_moves & 1;
        if (blue_to_move) {
            lock_guard<ArmySet> lock{moved_armies};
            stats_list.emplace_back
                (make_all_blue_moves_backtrack
                 (boards_red, boards_blue,
                  moving_armies, opponent_armies, moved_armies,
                  nr_moves));
        } else {
            boards_red.grow(boards_blue.back_id());
            lock_guard<ArmySet> lock{moved_armies};
            stats_list.emplace_back
                (make_all_red_moves_backtrack
                 (boards_blue, boards_red,
                  moving_armies, opponent_armies, moved_armies,
                  solution_moves, red_backtrack, red_backtrack_symmetric,
                  nr_moves));
        }

        if (is_terminated()) {
            auto stop_backtrack = chrono::steady_clock::now();
            duration = chrono::duration_cast<Sec>(stop_backtrack-start_backtrack).count();
            return;
        }

        moved_armies.convert_hash();
        auto& stats = stats_list.back();
        if (blue_to_move) {
            if (boards_blue.size() == 0)
                throw_logic("No solution while backtracking");
            if (example) {
                vector<Image> images;
                if (example > 0) {
                    stats.example_board(boards_blue.example(opponent_armies, moved_armies, solution_moves & 1));
                    images.emplace_back(stats.example_board());
                } else {
                    stats.example_board(boards_blue.random_example(opponent_armies, moved_armies, solution_moves & 1));

                    images.emplace_back(stats.example_board());
                    for (uint i=1; i<EXAMPLE_IMAGES; ++i)
                        images.emplace_back(boards_blue.random_example(opponent_armies, moved_armies, solution_moves & 1));
                }
                cout << images[0].str(images.size());
            }
        } else {
            if (boards_red.size() == 0)
                throw_logic("No solution while backtracking");
            if (example) {
                vector<Image> images;
                if (example > 0) {
                    stats.example_board(boards_red.example(opponent_armies, moved_armies, solution_moves & 1));
                    images.emplace_back(stats.example_board());
                } else {
                    stats.example_board(boards_red.random_example(opponent_armies, moved_armies, solution_moves & 1));

                    images.emplace_back(stats.example_board());
                    for (uint i=1; i<EXAMPLE_IMAGES; ++i)
                        images.emplace_back
                            (boards_red.random_example(opponent_armies, moved_armies, solution_moves & 1));
                }

                cout << images[0].str(images.size());
            }
        }
        cout << stats << flush;
    }
    boardset_pairs.blue(1).compress();

    auto stop_backtrack = chrono::steady_clock::now();
    duration = chrono::duration_cast<Sec>(stop_backtrack-start_backtrack).count();
    cout << setw(7) << duration << " s, backtrack tables built" << endl;

    // Do some sanity checking
    BoardSetBlue const& final_board_set = boardset_pairs.blue(1);
    ArmySet const& final_army_set = *army_set.back();

    ArmyId blue_id;
    if (nr_moves == solution_moves) {
        // There should be only 1 blue army completely on the red base
        if (final_army_set.size() != 1)
            throw_logic("More than 1 final blue army");
        blue_id = 1;
        // There should be only 1 final board
        if (final_board_set.back_id() != 1) {
            if (final_board_set.back_id() == 0)
                throw_logic("0 solution while backtracking");
            throw_logic("More than 1 solution while backtracking");
        }
    } else {
        Army const& blue_army = tables.start().red();
        blue_id = final_army_set.find(blue_army);
        if (blue_id == 0)
            throw_logic("Could not find final blue army");
    }

    BoardSubsetBlue const& final_subset = final_board_set.cat(blue_id);
    if (final_subset.size() != 1)
        throw_logic("More than 1 final red army");
    ArmyId red_value = *final_subset.first();
    if (red_value == 0)
        throw_logic("Could not find final red army");
    ArmyId red_id;
    bool skewed = BoardSubsetBlue::split(red_value, red_id) != 0;
    // Backtracking forced the final red army to be last_red_army
    // So there can only be 1 final red army and it therefore has army id 1
    if (red_id != 1)
        throw_logic("Unexpected red army id " +to_string(red_id));
    // And it was stored without flip
    if (skewed)
        throw_logic("Unexpected red army skewed");

    Army blue{final_army_set, blue_id};
    Army red{last_red_army};

    // It's probably more useful to generate a FullMove sequence
    // instead of a board sequence. Punt for now. --Note

    solution_moves = boardset_pairs.nr_moves();
    // Reserve solution_moves+1 boards
    boards.resize(solution_moves+1);
    boards[solution_moves] = Board{blue, red};

    if (false) {
        cout << "Initial\n";
        cout << "Blue: " << blue_id << ", Red: " << red_id << ", skewed=" << skewed << "\n";
        cout << boards[solution_moves];
    }

    army_set.pop_back();

    Army blueSymmetric{blue, SYMMETRIC};
    Army redSymmetric {red , SYMMETRIC};
    int blue_symmetry = cmp(blue, blueSymmetric);
    int red_symmetry  = cmp(red , redSymmetric);

    Image image{blue, red};
    ArmyPos armyE, armySymmetricE;
    for (uint i=1; i <= solution_moves; ++i) {
        if (is_terminated()) {
            // Only a part of the boards is filled in
            boards.clear();
            return;
        }

        army_set.pop_back();
        ArmySet const& back_armies   = *army_set.back();

        auto& boards_blue = boardset_pairs.blue(i);
        auto& boards_red  = boardset_pairs.red (i);

        bool blue_to_move = i & 1;
        if (blue_to_move)
            boards_blue.clear();
        else
            boards_red.clear(1);

        Army const& army          = blue_to_move ? blue          : red;
        Army const& armySymmetric = blue_to_move ? blueSymmetric : redSymmetric;
        ArmyMapper const& mapper{armySymmetric};
        for (uint a=0; a<ARMY; ++a) {
            auto const soldier = army[a];
            armyE         .copy(army         , a);
            armySymmetricE.copy(armySymmetric, mapper.map(soldier));
            array<Coord, MAX_TARGETS> reachable;

            // Jumps
            reachable[0] = soldier;
            int nr_reachable = 1;
            image.set(soldier, closed_loop ? EMPTY : COLORS);
            for (int i=0; i < nr_reachable; ++i) {
                auto jumpees      = reachable[i].jumpees();
                auto jump_targets = reachable[i].jump_targets();
                for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
                    auto const jumpee = jumpees.current();
                    auto const target = jump_targets.current();
                    if (!image.jumpable(jumpee, target)) continue;
                    image.set(target, COLORS);
                    reachable[nr_reachable++] = target;
                }
            }
            for (int i=1; i < nr_reachable; ++i)
                image.set(reachable[i], EMPTY);
            image.set(soldier, blue_to_move ? BLUE : RED);
            if (a == 0 && pass)
                reachable[nr_reachable++] = soldier;

            // Slides
            auto slide_targets = soldier.slide_targets();
            for (uint r = 0; r < RULES; ++r, slide_targets.next()) {
                auto const target = slide_targets.current();
                if (image.get(target) == EMPTY)
                    reachable[nr_reachable++] = target;
            }

            for (int i=1; i < nr_reachable; ++i) {
                auto const val = reachable[i];
                armyE         .store_noinline(val);
                armySymmetricE.store_noinline(val.symmetric());
                if (blue_to_move) {
                    blue_symmetry = cmp(armyE, armySymmetricE);
                    blue_id = back_armies.find(blue_symmetry >= 0 ? armyE : armySymmetricE);
                    if (blue_id == 0) continue;
                    int symmetry = blue_symmetry * red_symmetry;
                    auto board_id = boards_red.find(blue_id, red_id, symmetry);
                    if (board_id == 0) continue;
                    image.set(soldier, EMPTY);
                    image.set(val,     BLUE);
                    blue          = armyE;
                    blueSymmetric = armySymmetricE;
                } else {
                    red_symmetry = cmp(armyE, armySymmetricE);
                    red_id = back_armies.find(red_symmetry >= 0 ? armyE : armySymmetricE);
                    if (red_id == 0) continue;
                    int symmetry = red_symmetry * blue_symmetry;
                    auto board_id = boards_blue.find(blue_id, red_id, symmetry);
                    if (board_id == 0) continue;
                    image.set(soldier, EMPTY);
                    image.set(val,     RED);
                    red          = armyE;
                    redSymmetric = armySymmetricE;
                }
                goto MOVE_DONE;
            }
        }
        cerr << "Blue:\n" << blue;
        cerr << "Red:\n" << red;
        cerr << "Failure board:\n" << image;
        throw_logic("Could not identify backtracking move");
      MOVE_DONE:
        boards[solution_moves - i] = Board{blue, red};
    }
    // cout << "Final image:\n" << image;
}

void print_help(char const* program) COLD;
void print_help(char const* program) {
    cout << "Usage: " << program << R"( [options] [N]

Check whether blue and red, working together, can bring all blue pieces into the
red corner in exactly N moves. Default for N: the smallest number of moves that
is not obviously too low. The options must come before N

Board and rules:
  -x n       Width of the board, at most )" << MAX_X << R"(. Default: the height, or 9
  -y n       Height of the board, at most )" << MAX_Y << R"(. Default: the width, or 9
  -a n       Number of pieces per army, at most )" << MAX_ARMY-DO_ALIGN << R"(. Default: 10
  -r n       Ruleset: 4, 6 or 8. Default: 6

Optimistic restrictions. With any of these the search can find games, but cannot
prove that there are none:
  -s         Blue may only slide from the blue base or into the red base, and
             not at all while enough blue pieces for the red base are in each of
             the four groups of squares with the same column and row parity
  -j         Blue may only jump from the blue base or into the red base
  -u         Red may only move forward, except inside the blue base
  -z         A red piece that has reached the blue base may not leave it
  -Z         A blue piece that has reached the red base may not leave it
  -w n       A red piece that lands outside both bases must be at most n squares
             from the corridor, a straight line between the two bases
  -W         A red piece that lands outside both bases must be on or next to the
             bridge, the free squares that can be reached by jumping from the
             blue base as well as from the red base
  -b n       In each of the four groups of squares with the same column and row
             parity, the number of red pieces may differ from an equal division
             by at most n. The restriction is looser early in the game
  -B n       Apply the restriction of -b later (n > 0) or earlier (n < 0)
  -c n       Discard a fraction of about n / 2^32 of the red arrangements after
             each move
  -P         Players may not pass
  -C         Like -P, and a chain of jumps may not end where it started

Searching for a game:
  -k         Use beam searches, which keep only the boards that look best after
             each move. Many narrow searches try different first moves, and the
             most promising moves get wider searches. Goes on until a game is
             found or until you stop it. Switches on -z and -Z

Running the search:
  -t n       Number of threads. Default: one for each processor
  -A         File the report under solutions/ or failures/ instead of attempts/
  -I         Run as a normal interactive process instead of a batch job
  -M         Do not lock memory
  -L         Write large numbers without commas

Extra output:
  -S         Print statistics for each move of the search
  -H         Print statistics about the internal hash tables
  -e         Show an example position after each move of the search
  -E         Show a random position after each move of the search
  -T         Show the tables that are calculated for the board
  -v         Print every move that is considered
  -V n       Switch the output of -v on when n moves are left to search, or off
             if -v is also given

Special purposes:
  -Q n       Stop the search when n moves are left
  -q         Reserved for experiments
  -i         Do not search, but read the final position of a game of N moves
             from standard input and reconstruct the game that leads to it
  -p         Replay a game that is built into the program. Only available for
             some boards
  -f prefix  Keep part of the data in files whose names start with prefix
  -R file    Write a sample of the internal data to a file for analysis
  -F         On an internal error, abort and leave a core dump
  -h, --help Show this help
)";
}

void my_main(int argc, char const* const* argv) COLD;
void my_main(int UNUSED argc, char const* const* argv) {
    GetOpt options("b:B:t:ICPsHSjkpqQ:eEFf:vV:R:Ax:y:r:a:c:LMiTuzZw:Wh", argv);
    long long int val;
    bool replay = false;
    bool batch = true;
    bool input = false;
    bool beam_searches = false;
    while (options.next())
        switch (options.option()) {
            case 'A': attempt     = false; break;
            case 'B': balance_delay = atoi(options.arg()); break;
            case 'E': example     = -1; break;
            case 'f': red_file = options.arg(); break;
            case 'F': FATAL       = true; break;
            case 'H': hash_statistics  = true; break;
            case 'Q': testQ       = atoi(options.arg()); break;
            case 'R': sample_subset_red = options.arg(); break;
            case 'S': statistics  = true; break;
            case 'T': show_tables = true; break;
            case 'b': balance     = atoi(options.arg()); break;
            case 'e': example     =  1; break;
            case 'C': closed_loop = false;
              [[fallthrough]];
              // Intential drop through to pass
            case 'P': pass        = false; break;
            case 'j': prune_jump  = true; break;
            case 'k': beam_searches = true; break;
            case 'u': unidirectional_red  = true; break;
            case 'w':
              val = atoll(options.arg());
              if (val < 0)
                  throw(range_error("Corridor width must not be negative"));
              // No square of the board is further than this from the line
              red_corridor = min(val, static_cast<long long int>(MAX_X + MAX_Y));
              break;
            case 'W': red_bridge = true; break;
            case 'z': california_red  = true; break;
            case 'Z': california_blue = true; break;
            case 'p': replay      = true; break;
            case 'q': testq       = true; break;
            case 's': prune_slide = true; break;
            case 'v': verbose     = true; break;
            case 'V': verbose_move = atoi(options.arg()); break;
            case 'i': input       = true; break;
            case 'M': MLOCK       = false; break;
            case 'L': change_locale = false; break;
            case 'c': cut        = strtol(options.arg(), NULL, 0); break;
            case 't':
              val = atoll(options.arg());
              if (val < 0)
                  throw(range_error("Number of threads cannot be negative"));
              if (val > THREADS_MAX)
                  throw(range_error("Too many threads"));
              nr_threads = val;
              break;
            case 'r':
              val = atoll(options.arg());
              if (val == 4 || val == 6 || val == 8)
                  RULES = val;
              else
                  throw(range_error("Invalid ruleset" + to_string(val)));
              break;
            case 'x':
              val = atoll(options.arg());
              if (val < 1)
                  throw(range_error("X must be positive"));
              if (val > MAX_X)
                  throw(range_error("X must be <= " + to_string(MAX_X)));
              X = val;
              break;
            case 'y':
              val = atoll(options.arg());
              if (val < 1)
                  throw(range_error("Y must be positive"));
              if (val > MAX_Y)
                  throw(range_error("Y must be <= " + to_string(MAX_Y)));
              Y = val;
              break;
            case 'a':
              val = atoll(options.arg());
              if (val < 1)
                  throw(range_error("ARMY must be positive"));
              if (val > MAX_ARMY-DO_ALIGN)
                  throw(range_error("ARMY must be <= " + to_string(MAX_ARMY-DO_ALIGN)));
              ARMY = val;
              break;
            case 'I':
              batch = false;
              break;
            case 'h':
              print_help(argv[0]);
              exit(EXIT_SUCCESS);
            default:
              cerr << "Usage: " << argv[0] << " [options] [N]\n"
                  "Unknown option or missing argument. Option --help lists all options\n";
              exit(EXIT_FAILURE);
        }
    if (closed_loop && pass)
        closed_loop = false;
    if (beam_searches) {
        if (prune_slide || prune_jump || unidirectional_red || red_corridor >= 0 || red_bridge || balance >= 0 || balance_delay || cut)
            throw(range_error("Option -k cannot be combined with -s, -j, -u, -w, -W, -b, -B or -c"));
        if (input || replay || testq || testQ || sample_subset_red || red_file || verbose || verbose_move)
            throw(range_error("Option -k cannot be combined with -i, -p, -q, -Q, -R, -f, -v or -V"));
        california_red = california_blue = true;
    }

    if (batch) sched_batch();
    imbue(cout);

    if (X == 0)
        if (Y == 0) X = Y = 9;
        else X = Y;
    else
        if (Y == 0) Y = X;

    // +DO_ALIGN to allow for a terminating Coord
    ARMY_ALIGNED = ((ARMY+DO_ALIGN)+ALIGNSIZE-1) / ALIGNSIZE;
    ARMY_MASK    = Coord::ArmyMask();
    ARMY_MASK_NOT= ~ARMY_MASK;
    ARMY_PADDING = DO_ALIGN ? ALIGNSIZE - ARMY % ALIGNSIZE : 0;
    ARMY64_DOWN  = ARMY / sizeof(uint64_t);
    NIBBLE_LEFT  = AlignFill(0xf0);
    NIBBLE_RIGHT = AlignFill(0x0f);
    ArmySetSparse::set_ARMY_size();

    balance_min = ARMY     / 4 - balance;
    balance_max = (ARMY+3) / 4 + balance;
    if (nr_threads == 0) nr_threads = min(thread::hardware_concurrency(), THREADS_MAX);

    tables.init();
    init_red_landings();
    next_entry.init();
    RedMoves::init();
    BoardScore::init();

    cout << "Time " << time_string() << "\n";
    cout << "Pid: " << PID << "\n";
    cout << "Commit: " << VCS_COMMIT << "\n";
    auto start_board = tables.start();
    if (show_tables) {
        // g++ sizeof mutex=40, alignof mutex = 8
        //cout << "Sizeof(mutex)   =" << setw(3) << sizeof(mutex) <<
        //    " algnment " << setw(2) << alignof(mutex) << "\n";
        cout << "Sizeof(Coord)   =" << setw(3) << sizeof(Coord) <<
            " algnment " << setw(2) << alignof(Coord) << "\n";
        cout << "Sizeof(Align)   =" << setw(3) << sizeof(Align) <<
            " algnment " << setw(2) << alignof(Align) << "\n";
        cout << "Sizeof(Army)    =" << setw(3) << sizeof(Army) <<
            " algnment " << setw(2) << alignof(Army) << "\n";
        cout << "Sizeof(ArmyPos) =" << setw(3) << sizeof(ArmyPos) <<
            " algnment " << setw(2) << alignof(ArmyPos) << "\n";
        cout << "Sizeof(Board)   =" << setw(3) << sizeof(Board) <<
            " algnment " << setw(2) << alignof(Board) << "\n";
        cout << "Sizeof(Image)   =" << setw(3) << sizeof(Image) <<
            " algnment " << setw(2) << alignof(Image) << "\n";
        cout << "DO_ALIGN:     " << (DO_ALIGN ? "true" : "false") << "\n";
        cout << "SINGLE_ALIGN: " << (SINGLE_ALIGN ? "true" : "false") << "\n";
        cout << "ALIGNSIZE:    " << ALIGNSIZE << "\n";
        cout << "ARMY_MASK:    "; Coord::print(ARMY_MASK); cout << "\n";
        cout << "ARMY_PADDING: " << ARMY_PADDING << "\n";
        cout << "MAX_ARMY_ALIGNED: " << MAX_ARMY_ALIGNED << "\n";
        cout << "ARMY_ALIGNED: " << ARMY_ALIGNED << "\n";
        cout << "MAX_ARMY:     " << MAX_ARMY << "\n";
        cout << "Infinity: " << static_cast<uint>(tables.infinity()) << "\n";
        cout << "Red:\n";
        cout << start_board.red();
        cout << "Blue:\n";
        cout << start_board.blue();
        cout << "Base red Ndistance:\n";
        tables.print_Ndistance_base_red();
        cout << "Base red:\n";
        tables.print_base_red();
        cout << "Edge red:\n";
        tables.print_edge_red();
        cout << "Deep red:\n";
        tables.print_deep_red();
        cout << "Shallow red:\n";
        tables.print_shallow_red();
        cout << "Deepness:\n";
        tables.print_deepness();
        cout << "Progress:\n";
        tables.print_progress();
        cout << "Progress0:\n";
        tables.print_progress0();
        cout << "Parity:\n";
        tables.print_parity();
        cout << "Blue Base parity count:\n";
        tables.print_blue_parity_count();
        cout << "Red Base parity count:\n";
        tables.print_red_parity_count();
        cout << "Number of red slides blue jumps to red base:\n";
        tables.print_nr_slide_jumps_red();
    }

    int needed_moves = tables.min_nr_moves();
    cout << "Minimum possible number of moves: " << needed_moves << "\n";
    int nr_moves = needed_moves;
    auto arg = options.next_arg();
    if (arg) {
        nr_moves = atoi(arg);
        if (nr_moves < needed_moves) {
            if (nr_moves < 0)
                throw(range_error("Number of moves must be positive"));
            cout << start_board << "No solution in " << nr_moves << " moves\n";
            return;
        }
    }

    set_signals();
    // get_memory(true);

    if (replay) {
        // play(true);
        play();
        return;
    }

    StatisticsList stats_list_solve, stats_list_backtrack;
    Sec::rep solve_duration, backtrack_duration;
    BoardList boards;

    if (is_terminated()) return;

    auto start_time = now();
    if (beam_searches) {
        BeamSearch::Plan winner;
        if (!successive_halving(start_board, nr_moves, winner)) return;
        beam_search.start(winner, nr_moves);
        // With more threads the final position that is shown would depend on which
        // thread is the first to find one
        nr_threads = 1;
    }
    // Without a search only the red army is known
    Solution solution;
    int solution_moves;
    if (input) {
        solution_moves = nr_moves;
        Board final_board{stdin};
        solution.red = final_board.red();
    } else
        solution_moves =
            solve(start_board, nr_moves, solution, stats_list_solve, solve_duration);
    // No report if option -Q stopped the search before the first move
    if (solution_moves < 0 && stats_list_solve.empty()) return;
    if (beam_searches && solution_moves < 0 && !is_terminated())
        throw_logic("The repeated search did not find the game");
    if (solution_moves >= 0)
        backtrack(start_board, nr_moves, solution_moves, solution,
                  stats_list_backtrack, backtrack_duration, boards);
    useful_armies.clear();

    auto stop_time = now();

    for (size_t i = 0; i < boards.size(); ++i)
        cout << "Move " << i << "\n" << boards[i];

    Svg svg;
    svg.write(start_time, stop_time, solution_moves, boards,
              stats_list_solve, solve_duration,
              stats_list_backtrack, backtrack_duration);
}

int main(int argc, char const* const* argv) COLD;
int main(int argc, char const* const* argv) {
    try {
        init_system();
        if (BoardSubsetRedBuilder::INITIAL_BYTES % PAGE_SIZE)
            throw_logic("BoardSubsetRedBuilder::INITIAL_BYTES must be a multiple of PAGE_SIZE");

        my_main(argc, argv);
        cout << "Final memory " << total_allocated() << "+" << total_mmapped() << "(" << total_mmaps() << "), mlocks " << total_mlocked() << "(" << total_mlocks() << ")\n";
        if (is_terminated())
            cout << "Terminated by signal" << endl;
    } catch(exception& e) {
        cerr << "Exception: " << e.what() << endl;
        cerr << "Final memory " << total_allocated() << "+" << total_mmapped() << "(" << total_mmaps() << ") " << total_mlocked() << "(" << total_mlocks() << ")\n";
        exit(EXIT_FAILURE);
    }
    exit(EXIT_SUCCESS);
}
