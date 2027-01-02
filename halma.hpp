#include <cstdio>
#include <cstdlib>

#include <array>
#include <atomic>
#include <chrono>
#include <functional>
#include <iomanip>
#include <future>
#include <limits>
#include <mutex>
#include <sstream>
#include <thread>
#include <tuple>

#include "xxhash64.h"

#include "system.hpp"

using namespace std;

#if __AVX__
# define M256 1
#elif __SSE2__
# define M128 1
#endif

#if   M256
using Align = __m256i;
#elif M128
using Align = __m128i;
#else
using Align = uint64_t;
#endif
// Each section here must define:
// ALOAD:  Aligned load (alignment which the compiler gives to the type)
// ULOAD:  Unaligned load
// ASTORE: Aligned store (alignment which the compiler gives to the type)
// USTORE: Unaligned store
inline Align ALOAD(Align const& pos) PURE;
inline void ASTORE(Align& pos, Align val);
inline Align ULOAD(Align const& pos) PURE;
inline void USTORE(Align& pos, Align val);
inline bool IS_ZERO(Align val) FUNCTIONAL;
inline Align SHIFT_RIGHT(Align val, int imm8) FUNCTIONAL;
inline Align ZERO() FUNCTIONAL;
Align ZERO() {
    Align tmp;
    return tmp ^ tmp;
}
#if M256
// Current gcc gives only 16-byte alignment in std containers
// (But is ok on the stack),
// but we need __m256i
Align ALOAD(Align const& pos) { return _mm256_lddqu_si256(&pos); }
void ASTORE(Align& pos, Align val) { _mm256_storeu_si256(&pos, val); }
Align ULOAD(Align const& pos) { return _mm256_lddqu_si256(&pos); }
void USTORE(Align& pos, Align val) { _mm256_storeu_si256(&pos, val); }
bool IS_ZERO(Align val) { return _mm256_testz_si256(val, val); }
// Using a >> imm shifts in sign bits. We want zeros
#elif M128
Align ALOAD(Align const& pos) { return pos; }
void ASTORE(Align& pos, Align val) { pos = val; }
Align ULOAD(Align const& pos) { return _mm_lddqu_si128(&pos); }
void USTORE(Align& pos, Align val) { _mm_storeu_si128(&pos, val); }
bool IS_ZERO(Align val) { return _mm_testz_si128(val, val); }
#else
Align ALOAD(Align const& pos) { return pos; }
void ASTORE(Align& pos, Align val) { pos = val; }
// Assumes unaligned 64-bit access is allowed on this architecture
Align ULOAD(Align const& pos) { return pos; }
void USTORE(Align& pos, Align val) { pos = val; }
bool IS_ZERO(Align val) { return !val; }
#endif

extern Align ARMY_MASK;
extern Align ARMY_MASK_NOT;
extern Align NIBBLE_LEFT;
extern Align NIBBLE_RIGHT;

extern uint ARMY_SUBSET_BITS;
extern uint ARMY_SUBSETS;
extern uint ARMY_SUBSETS_MASK;

extern bool MLOCK;
extern bool statistics;
extern bool hash_statistics;
extern bool verbose;
extern char const* red_file;
extern bool testq;
extern int  testQ;

#define STATISTICS	(SLOW && UNLIKELY(statistics))
#define HASH_STATISTICS (SLOW && UNLIKELY(hash_statistics))

bool const SYMMETRY = true;
// For the moment it is always allowed to jump the same man multiple times
// bool const DOUBLE_CROSS = true;
bool const BALANCE  = true;

bool const ARMYSET_CACHE = true;

#ifndef CHECK
# define CHECK   0
#endif // CHECK

extern uint X;
extern uint Y;
extern uint RULES;
extern uint ARMY;
extern uint ARMY_ALIGNED;
extern uint ARMY_PADDING;
extern uint ARMY64_DOWN;

uint const MAX_X     = 16;
uint const MAX_Y     = 16;
uint const MAX_RULES = 8;
uint const MIN_MAX_ARMY = 21;
uint const MAX_POSITIONS = MAX_X*MAX_Y;
// Room for a soldier and everything it can move to: jumps never change the parity
// of x and y, so they reach at most a quarter of the board (including the start).
// After that come a pass and the slides
uint const MAX_TARGETS   = MAX_POSITIONS/4 + 1 + MAX_RULES;

uint const MAX_ARMY_SUBSET_BITS  = 4;

constexpr uint LOG2(size_t value) {
    return value <= 1 ? 0 : 1+LOG2(value / 2);
}
// ARMY < 32
using BalanceMask = uint32_t;
int const BALANCE_BITS = std::numeric_limits<BalanceMask>::digits;
BalanceMask const BALANCE_FULL = ~ static_cast<BalanceMask>(0);
constexpr BalanceMask make_balance_mask(int min, int max) {
    return
        min < 0 ? make_balance_mask(0, max) :
        max >= BALANCE_BITS ? make_balance_mask(min, BALANCE_BITS-1) :
        min > max ? 0 :
        BALANCE_FULL << min & BALANCE_FULL >> (BALANCE_BITS-1 - max);
}
extern int balance;
extern int balance_delay;
extern int balance_min, balance_max;

extern bool pass;
extern bool closed_loop;
extern bool prune_slide;
extern bool prune_jump;
extern bool california_red;
extern bool california_blue;
extern bool unidirectional_red;
extern int  red_corridor;
extern bool red_bridge;
extern int example;

const char letters[] = "abcdefghijklmnopqrstuvwxyz";

uint64_t const SEED = 123456789;

using Sec       = chrono::seconds;
using SecDouble = chrono::duration<double>;

uint64_t const murmur_multiplier = UINT64_C(0xc6a4a7935bd1e995);

inline uint64_t murmur_mix(uint64_t v) FUNCTIONAL;
uint64_t murmur_mix(uint64_t v) {
    v *= murmur_multiplier;
    return v ^ (v >> 47);
}

inline uint64_t hash64(uint64_t v) FUNCTIONAL;
uint64_t hash64(uint64_t v) {
    // return murmur_mix(murmur_mix(v));
    // return murmur_mix(murmur_mix(murmur_mix(v)));
    // return XXHash64::hash(reinterpret_cast<void const *>(&v), sizeof(v), SEED);
    return v * 7;
}

using Norm = uint8_t;
using Nbits = uint;
int const NBITS = std::numeric_limits<Nbits>::digits;
Nbits const NLEFT = static_cast<Nbits>(1) << (NBITS-1);

// EMPTY  0011 0001
// BLUE   0000 0101
// RED    0000 0100
// COLORS 0000 1000
enum Color : uint8_t { EMPTY = 0x49, BLUE = 0x05, RED = 0x04, COLORS= 0x08 };

inline string svg_color(Color color) {
    switch (color) {
        case EMPTY: return "grey";
        case BLUE:  return "turquoise";
        case RED:   return "red";
        default:    return "black";
    }
}

inline string font_color(Color color) {
    switch (color) {
        case EMPTY: return "grey";
        case BLUE:  return "blue";
        case RED:   return "red";
        default:    return "black";
    }
}

inline bool is_EMPTY(Color color) {
    return color >> 6;
}

// Set of lines on the board, one bit per line:
//   bits  0..15: columns   (x)
//   bits 16..31: rows      (y)
//   bits 32..62: diagonals (x+y), not used for ruleset 8
// Along each of these 3 directions a jump either stays on the same line or goes
// 2 lines further, passing over a jumpee on the line in between.
// (for ruleset 8 a jump can move 4 diagonals)
using Lines = uint64_t;
uint const LINES_ROW      = 16;
uint const LINES_DIAGONAL = 32;

// lines is a set of lines without jumpee that a soldier still has to cross.
// Returns a lower bound on the number of extra jumpees that are needed. One
// jumpee can be on a missing column, row and diagonal at the same time
inline uint missing_jumpees(Lines lines) FUNCTIONAL;
uint missing_jumpees(Lines lines) {
    return max(max(__builtin_popcountll(lines       & 0xffff),
                   __builtin_popcountll(lines >> LINES_ROW & 0xffff)),
               __builtin_popcountll(lines >> LINES_DIAGONAL));
}

// Counts how many soldiers need how many extra jumpees
class JumpeeCount {
  public:
    inline JumpeeCount() { count_.fill(0); }
    inline void add(Lines lines) { ++count_[lines ? missing_jumpees(lines) : 0]; }
    // All nr soldiers must enter the red base, one per blue move, without any
    // other blue moves. So only red can provide extra jumpees, one per red move.
    // red_moves is the number of red moves before the first blue move
    inline bool possible(uint nr, uint red_moves) const PURE {
        uint sum = 0;
        for (uint missing=0; sum < nr; ++missing) {
            // The soldiers that need fewer jumpees are already on the red base
            if (missing > sum + red_moves) return false;
            sum += count_[missing];
        }
        return true;
    }
  private:
    // count_[n] is the number of soldiers that need n extra jumpees. A soldier
    // crosses at most every second line
    array<uint8_t, 17> count_;
};

using Parity = uint8_t;
using ParityCount = array<int, 4>;

inline ostream& operator<<(ostream& os, ParityCount const& parity_count) {
    os << "[ ";
    for (auto p: parity_count) os << p << " ";
    os << "]";
    return os;
}

inline int min_slides(ParityCount const& parity_count) PURE;
int min_slides(ParityCount const& parity_count) {
    int slides = 0;
    for (auto pc: parity_count) slides += max(pc, 0);
    return slides;
}

// Describes the slides from the red edge onto the red base that are available
// to a group of blue soldiers. It consists of 8 counters of 8 bits:
//   counter p   (p = 0..3): number of soldiers on the red edge that can slide
//                           to a position with parity p on the red base
//   counter 4+p (p = 0..3): number of soldiers on the red edge that are
//                           themselves on a position with parity p
// The value for a group is the sum of the values of its soldiers
using EdgeSlides = uint64_t;

inline EdgeSlides edge_slides_in(Parity parity) FUNCTIONAL;
EdgeSlides edge_slides_in(Parity parity) {
    return static_cast<EdgeSlides>(1) << 8*parity;
}
inline EdgeSlides edge_slides_out(Parity parity) FUNCTIONAL;
EdgeSlides edge_slides_out(Parity parity) {
    return static_cast<EdgeSlides>(1) << 8*(4+parity);
}
// Lower bound on the number of blue moves that do not go from off base to on
// the red base.
// parity_count is the number of red base positions of each parity minus the
// number of blue soldiers of that parity. Only slides change the parity of a
// soldier. A soldier that changes parity without needing such an extra move
// must be on the red edge now and do nothing except slide onto the red base.
// So:
//  - slides - edge_count: all soldiers on the edge fix some parity
//  - in:  a parity that needs more soldiers can only get them for free from
//         soldiers on the edge that can slide to a position of that parity
//  - out: a parity that has too many soldiers can only lose them for free from
//         soldiers on the edge that are on that parity
// Can return a negative value
inline int min_extra_moves(ParityCount const& parity_count, EdgeSlides edge_slides, int edge_count) PURE;
int min_extra_moves(ParityCount const& parity_count, EdgeSlides edge_slides, int edge_count) {
    int slides = 0;
    int in  = 0;
    int out = 0;
    for (int p=0; p<4; ++p) {
        int const deficit = parity_count[p];
        int const slides_in  = edge_slides >> 8*p     & 0xff;
        int const slides_out = edge_slides >> 8*(4+p) & 0xff;
        slides += max(deficit, 0);
        in     += max( deficit - slides_in,  0);
        out    += max(-deficit - slides_out, 0);
    }
    return max(slides - edge_count, max(in, out));
}

class Coords;
class Coord;
using Offsets = array<Coord, 8>;

class Coord {
    friend class Coords;
  public:
    using value_type = uint8_t;

    static int const SIZE = MAX_X*MAX_Y;
    static inline Coord MIN();
    static inline Coord MAX();
    static Align ArmyMask() PURE;
    static void print(ostream& os, Align align);
    static inline void print(Align align) {
        print(cout, align);
    }

    inline Coord() {}
    inline Coord(uint x, uint y): pos_{static_cast<value_type>(y*MAX_X+x)} {}
    inline Coord( int x,  int y): pos_{static_cast<value_type>(y*MAX_X+x)} {}
    // Mirror over NW-SE diagonal
    // Only a square board maps to itself. On other boards the mirror image is
    // not used: every position is its own symmetric position
    inline Coord symmetric() const PURE {
        if (X != Y) return *this;
        // This will compile to a rol instruction on x86
        return Coord(pos_ << 4 | pos_ >> 4);
    }
    inline Parity parity() const PURE;
    inline uint8_t base_blue() const PURE;
    inline uint8_t base_red() const PURE;
    inline uint8_t edge_red() const PURE;
    inline EdgeSlides edge_slides() const PURE;
    inline uint8_t deep_red() const PURE;
    inline Lines lines() const PURE;
    inline Lines lines_needed() const PURE;
    inline uint8_t shallow_red() const PURE;
    inline uint8_t deepness() const PURE;
    inline  int8_t progress() const PURE;
    inline  int8_t progress0() const PURE;
    inline Nbits Ndistance_base_red() const PURE;
    inline Coords slide_targets() const PURE;
    inline Coords jumpees() const PURE;
    inline Coords jump_targets() const PURE;
    inline uint8_t nr_slide_jumps_red() const PURE;
    inline Offsets const& slide_jumps_red() const PURE;

    inline uint x() const PURE { return pos_ % MAX_X; }
    inline uint y() const PURE { return pos_ / MAX_X; }
    string str() const PURE { return letters[x()] + to_string(y()+1); }
    void check(const char* file, int line) const {
        uint x_ = x();
        uint y_ = y();
        if (x_ >= X) throw_logic("x too large", file, line);
        if (y_ >= Y) throw_logic("y too large", file, line);
    }

    void svg(ostream& os, Color color, uint scale) const;
    inline value_type _pos() const PURE { return pos_; }
  private:
    explicit inline Coord(value_type pos): pos_{pos} {}

    value_type pos_;

    friend inline bool operator<(Coord const l, Coord const r) {
        return l.pos_ < r.pos_;
    }
    friend inline bool operator>(Coord const l, Coord const r) {
        return l.pos_ > r.pos_;
    }
    friend inline bool operator>=(Coord const l, Coord const r) {
        return l.pos_ >= r.pos_;
    }
    friend inline bool operator==(Coord const l, Coord const r) {
        return l.pos_ == r.pos_;
    }
    friend inline bool operator!=(Coord const l, Coord const r) {
        return l.pos_ != r.pos_;
    }
};

Coord Coord::MIN() {
    return Coord{std::numeric_limits<value_type>::min()};
}
Coord Coord::MAX() {
    return Coord{std::numeric_limits<value_type>::max()};
}

inline ostream& operator<<(ostream& os, Coord const pos) ALWAYS_INLINE;
ostream& operator<<(ostream& os, Coord const pos) {
    os << setw(2) << pos.x() << "," << setw(3) << pos.y();
    return os;
}

class Coords {
  public:
    inline Coord current() {
        return Coord{static_cast<Coord::value_type>(coords_)};
    }
    inline void next() { coords_ >>= 8; }
    void set(Offsets& targets) {
        coords_ = 0;
        for (int i=7; i>=0; --i)
            coords_ = coords_ << 8 | targets[i]._pos();
    }
  private:
    uint64_t coords_;
};

// Should be a multiple of sizeof(Coord)
uint const ALIGNSIZE = sizeof(Align) / sizeof(Coord);
bool const DO_ALIGN  = ALIGNSIZE != 1;
uint const MAX_ARMY_ALIGNED = ((MIN_MAX_ARMY+DO_ALIGN)+ALIGNSIZE-1)/ALIGNSIZE;
bool const SINGLE_ALIGN = MAX_ARMY_ALIGNED == 1;
uint const MAX_ARMY = MAX_ARMY_ALIGNED * ALIGNSIZE;

inline uint64_t army_hash(Coord const* base) {
    return XXHash64::hash(reinterpret_cast<void const*>(base),
                          sizeof(*base) * ARMY,
                          SEED);
}
// The same as army_hash() for code outside the search, where inlining does not matter.
// The compiler gives a warning if it does not inline army_hash()
NOINLINE uint64_t army_hash_noinline(Coord const* base) PURE;

using ArmyId = uint32_t;
ArmyId const SYMMETRIC = 1;
extern uint64_t cut;
extern uint64_t use_cut;
// Smallest use_cut that is tested before the look-ahead: a quarter of the red
// armies is discarded. If fewer are discarded, calculating the hash of each army
// that the look-ahead would reject can take more time than is saved
uint64_t const MIN_EARLY_CUT = static_cast<uint64_t>(1) << 62;

class Tables;
struct Move;
class ArmyPos;
class ArmySetSparse;
class ArmyZconst;
class ArmySet;
// Army as a set of Coord
class alignas(Align) Army {
    // Allow tables to build red and blue armies
    friend Tables;
    // Allow ArmyPos to set the before and after elements
    friend ArmyPos;
  public:
    Army() {}
    inline Army(ArmySet const& armies, ArmyId id, ArmyId symmetry = 0) ALWAYS_INLINE;
    explicit inline Army(ArmyZconst army, ArmyId symmetry = 0) ALWAYS_INLINE;
    explicit inline Army(Army const& army, ArmyId symmetry = 0) {
        _import(army.begin(), begin(), symmetry);
    }

    inline uint64_t hash() const PURE {
        return army_hash(begin());
    }
    NOINLINE void check(const char* file, int line) const;
    inline int symmetry() const;
    inline Army& operator=(Army const& army) {
        _import(army.begin(), begin());
        return *this;
    }
    inline Army& operator=(ArmyPos const& army);

    void do_move(Move const& move);
    inline bool _try_move(Move const& move);

    inline Coord const& operator[](ssize_t i) const PURE { return army_[i];}
    // The end() versions aren't *really* FUNCTIONAL but ARMY will never change
    inline Coord const*cbegin() const FUNCTIONAL { return &army_[0]; }
    inline Coord const*cend  () const FUNCTIONAL { return &army_[ARMY]; }
    inline Coord const* begin() const FUNCTIONAL { return &army_[0]; }
    inline Coord const* end  () const FUNCTIONAL { return &army_[ARMY]; }

    friend inline bool operator==(Army const& l, Army const& r) {
        Coord const* lb = l.begin();
        Coord const* rb = r.begin();
        if (DO_ALIGN) {
            Align const* RESTRICT left  = reinterpret_cast<Align const*>(lb);
            Align const* RESTRICT right = reinterpret_cast<Align const*>(rb);
            uint n = ALIGNEDS();
            Align accu = ZERO();
            for (uint i=0; i<n; ++i)
                accu |= left[i] ^ right[i];
            return IS_ZERO(accu);
        }
        uint64_t const* RESTRICT left  = reinterpret_cast<uint64_t const*>(lb);
        uint64_t const* RESTRICT right = reinterpret_cast<uint64_t const*>(rb);
        uint n = ARMY64_DOWN;
        uint i;
        for (i=0; i<n; ++i)
            if (left[i] != right[i]) return false;
        for (i *= sizeof(*left); i<ARMY; ++i)
            if (lb[i] != rb[i]) return false;
        return true;
    }
    friend bool operator!=(Army const& l, Army const& r) {
        return !operator==(l, r);
    }
    static inline int ALIGNEDS() FUNCTIONAL {
        return SINGLE_ALIGN ? MAX_ARMY_ALIGNED : ARMY_ALIGNED;
    }
  private:
    // Really only PURE but the value never changes
    static NOINLINE void sort(Coord* RESTRICT base);
    static NOINLINE void _import_symmetric(Coord const* RESTRICT from, Coord* RESTRICT to);
    static inline void _import(Coord const* RESTRICT from, Coord* RESTRICT to, ArmyId symmetry = 0, bool terminate=false) ALWAYS_INLINE {
        if (symmetry) {
            if (DO_ALIGN) {
                uint n = ALIGNEDS();
                Align* ato = reinterpret_cast<Align *>(to);
                ato[n-1] = ARMY_MASK;
            } else if (terminate)
                to[ARMY] = Coord::MAX();
            _import_symmetric(from, to);
        } else
            if (DO_ALIGN) {
                uint n = ALIGNEDS();
                Align      * RESTRICT ato   = reinterpret_cast<Align      *>(to);
                Align const* RESTRICT afrom = reinterpret_cast<Align const*>(from);
                if (terminate) {
                    --n;
                    for (uint i=0; i<n; ++i)
                        ato[i] = ULOAD(afrom[i]);
                    ato[n] = ARMY_MASK | ULOAD(afrom[n]);
                } else {
                    for (uint i=0; i<n; ++i)
                        ASTORE(ato[i], ALOAD(afrom[i]));
                }
            } else {
                std::copy(from, from+ARMY, to);
                if (terminate) to[ARMY] = Coord::MAX();
            }
    }

    inline Coord& operator[](ssize_t i) PURE { return army_[i];}
    inline Coord      * begin()       FUNCTIONAL { return &army_[0]; }
    inline Coord      * end  ()       FUNCTIONAL { return &army_[ARMY]; }

    inline void sort() { sort(begin()); }

    array<Coord, MAX_ARMY> army_;
};

ostream& operator<<(ostream& os, Army const& army);

inline int cmp(Army const& left, Army const& right) {
    if (!SYMMETRY || X != Y) return 0;
    return memcmp(reinterpret_cast<void const *>(left.begin()),
                  reinterpret_cast<void const *>(right.begin()),
                  sizeof(left[0]) * ARMY);
}

class alignas(Align) ArmyPos {
  private:
    using Pos = int;

    static uint const SIZE_POS = (sizeof(Pos)+sizeof(Coord)-1) / sizeof(Coord);
    static uint const POS_PADDING = ALIGNSIZE - SIZE_POS % ALIGNSIZE;

  public:
    inline ArmyPos() {
        pos_ = 0;
        at(-1) = Coord::MIN();
        if (!DO_ALIGN) at(ARMY) = Coord::MAX();
    }
    ArmyPos(Army const& army) {
        pos_ = 0;
        at(-1)    = Coord::MIN();
        _copy(army);
        if (!DO_ALIGN) at(ARMY) = Coord::MAX();
    }
    inline uint64_t hash() const PURE {
        return army_hash(begin());
    }
    [[deprecated]] Coord const& operator[](ssize_t i) const PURE {
        return at(static_cast<int>(i));
    }
    [[deprecated]] Coord const& operator[]( size_t i) const PURE {
        return at(static_cast<uint>(i));
    }
    inline Coord const& operator[]( int i) const PURE { return at(i); }
    inline Coord const& operator[](uint i) const PURE { return at(i); }
    // The end() versions aren't *really* FUNCTIONAL but ARMY will never change
    inline Coord const*cbegin() const FUNCTIONAL { return &at(0); }
    inline Coord const*cend  () const FUNCTIONAL { return &at(ARMY); }
    inline Coord const* begin() const FUNCTIONAL { return &at(0); }
    inline Coord const* end  () const FUNCTIONAL { return &at(ARMY); }

    inline void copy(Army const& army, int pos) {
        pos_  = pos;
        _copy(army);
    }
    // The same as store() for code outside the search, where inlining does not matter.
    // The compiler gives a warning if it does not inline store()
    NOINLINE void store_noinline(Coord const val);
    inline void store(Coord const val) {
        if (val > at(pos_+1)) {
            do {
                at(pos_) = at(pos_+1);
                // cout << "Set pos_ > " << pos_ << at(pos_) << "\n";
                ++pos_;
            } while (val > at(pos_+1));
        } else if (val < at(pos_-1)) {
            do {
                at(pos_) = at(pos_-1);
                // cout << "Set pos_ < " << pos_ << at(pos_) << "\n";
                --pos_;
            } while (val < at(pos_-1));
        }
        if (pos_ < 0) throw_logic("Negative pos_");
        if (pos_ >= static_cast<int>(ARMY))
            throw_logic("Excessive pos_");
        at(pos_) = val;
    }
    void check(const char* file, int line) const;

  private:
    inline void _copy(Army const& army) {
        Army::_import(army.begin(), begin());
    }

    inline Coord& at(int i) FUNCTIONAL {
        return army_[POS_PADDING+i];
    }
    inline Coord const & at(int i) const FUNCTIONAL {
        return army_[POS_PADDING+i];
    }
    inline Coord& at(uint i) FUNCTIONAL {
        return army_[POS_PADDING+i];
    }
    inline Coord const & at(uint i) const FUNCTIONAL {
        return army_[POS_PADDING+i];
    }
    inline Coord* begin() FUNCTIONAL { return &at(0); }
    inline Coord* end  () FUNCTIONAL { return &at(ARMY); }

    Pos pos_;
    array<Coord, POS_PADDING+MAX_ARMY+!DO_ALIGN> army_;

    friend ostream& operator<<(ostream& os, ArmyPos const& army);
};

inline int cmp(ArmyPos const& left, ArmyPos const& right) {
    if (!SYMMETRY || X != Y) return 0;
    return memcmp(reinterpret_cast<void const *>(left.begin()),
                  reinterpret_cast<void const *>(right.begin()),
                  sizeof(left[0]) * ARMY);
}

Army& Army::operator=(ArmyPos const& army) {
    _import(army.begin(), begin());
    return *this;
}

class ArmyZ {
  public:
    explicit inline ArmyZ(Coord& base): base_{base} {}
    inline void append(Army    const& army) { append(army.begin()); }
    inline void append(ArmyPos const& army) { append(army.begin()); }
  private:
    inline void append(Coord const* RESTRICT army) {
        if (DO_ALIGN) {
            Align const* RESTRICT from = reinterpret_cast<Align const*>(army);
            Align      * RESTRICT to   = reinterpret_cast<Align      *>(&base_);
            uint n = Army::ALIGNEDS();
            for (uint i=0; i<n; ++i)
                USTORE(to[i], from[i]);
        } else {
            std::copy(army, army+ARMY, &base_);
        }
    }

    Coord& RESTRICT base_;
};

class ArmyZconst {
  public:
    explicit inline ArmyZconst(Coord const& base): base_{base} {}
    inline Coord const* begin() const PURE { return &base_; };
    Coord const* end()   const PURE { return &base_ + ARMY; };
    inline uint64_t hash() const PURE {
        return army_hash(begin());
    }
    inline void check(char const* file, int line) const ALWAYS_INLINE;
  private:
    inline bool equal(Coord const* RESTRICT army) const {
        if (!DO_ALIGN) return std::equal(army, army+ARMY, &base_);
        Align const* RESTRICT left  = reinterpret_cast<Align const*>(army);
        Align const* RESTRICT right = reinterpret_cast<Align const*>(&base_);
        uint n = Army::ALIGNEDS()-1;
        Align accu = (left[n] ^ ULOAD(right[n])) & ARMY_MASK_NOT;
        for (uint i = 0; i < n; ++i)
            accu |= left[i] ^ ULOAD(right[i]);
        return IS_ZERO(accu);
    }
    friend inline bool operator==(Army const& l, ArmyZconst r) {
        return r.equal(l.begin());
    }
    friend inline bool operator==(ArmyPos const& l, ArmyZconst r) {
        return r.equal(l.begin());
    }
    friend ostream& operator<<(ostream& os, ArmyZconst const& army);

    Coord const& RESTRICT base_;
};

class Svg;
template<class T>
class BoardTable {
  public:
    using Array = array<T, Coord::SIZE>;
    using iterator       = typename Array::iterator;
    using const_iterator = typename Array::const_iterator;

    inline T&       operator[](Coord const pos)       PURE { return data_[pos._pos()];}
    inline T const& operator[](Coord const pos) const PURE { return data_[pos._pos()];}
    inline iterator begin() { return data_.begin(); }
    inline const_iterator begin()  const { return data_.begin(); }
    inline const_iterator cbegin() const { return data_.begin(); }
    inline iterator end() { return data_.begin() + Y * MAX_X; }
    inline const_iterator end()  const { return data_.begin() + Y * MAX_X; }
    inline const_iterator cend() const { return data_.begin() + Y * MAX_X; }
    inline void fill(T value) { std::fill(begin(), end(), value); }
    void zero() { std::memset(begin(), 0, MAX_X * sizeof(T) * Y); }
    void set(Army const& army, T value) {
        for (auto const pos: army) (*this)[pos] = value;
    }
    inline void svg(Svg& svg, Tables& tables, string const& title) const;
  private:
    Array data_;
};

int Army::symmetry() const {
    if (!SYMMETRY || X != Y) return 0;
    BoardTable<uint8_t> test;
    for (auto const pos: *this)
        test[pos] = 0;
    for (auto const pos: *this)
        test[pos.symmetric()] = 1;
    uint8_t sum = ARMY;
    for (auto const pos: *this)
        sum -= test[pos];
    return sum ? 1 : 0;
}

class ArmyMapper {
  public:
    inline ArmyMapper(Army const& army_symmetric) {
        for (uint i=0; i<ARMY; ++i)
            mapper_[army_symmetric[i].symmetric()] = i;
    }
    inline uint8_t map(Coord const pos) const PURE {
        return mapper_[pos];
    }
  private:
    ArmyMapper() {}

    BoardTable<uint8_t> mapper_;
};

template<class T>
class Pair {
  public:
    inline Pair() {}
    inline Pair(T const& normal, T const& symmetric):
        normal_{normal}, symmetric_{symmetric} {}
    inline Pair(T const& normal) : Pair{normal, normal.symmetric()} {}
    inline T const& normal() const FUNCTIONAL {
        return normal_;
    }
    inline T const& symmetric() const FUNCTIONAL {
        return symmetric_;
    }
    inline T& _normal() FUNCTIONAL {
        return normal_;
    }
    inline T& _symmetric() FUNCTIONAL {
        return symmetric_;
    }
  private:
    T normal_, symmetric_;
};

class ArmyMapperPair {
  public:
    explicit inline ArmyMapperPair(Army const& normal, Army const& symmetric):
        normal_{symmetric},
        symmetric_{normal} {}
    ArmyMapper const& normal()    const FUNCTIONAL { return normal_; }
    ArmyMapper const& symmetric() const FUNCTIONAL { return symmetric_; }
  private:
    ArmyMapper normal_, symmetric_;
};

class BoardSetBlue;
class Statistics {
  public:
    using Counter = uint64_t;
    Statistics() {
        clear();
    }
    void clear() {
        late_prunes_ = 0;
        edge_count_  = 0;
        largest_subset_ = 0;
        overflow_max_ = 0;

        armyset_size_ = 0;
        armyset_tries_ = 0;
        armyset_probes_ = 0;
        armyset_immediate_ = 0;
        armyset_cache_hits_ = 0;
        armyset_allocs_ = 0;
        armyset_allocs_cached_ = 0;
        armyset_deallocs_ = 0;
        armyset_deallocs_cached_ = 0;

        boardset_uniques_ = 0;
        boardset_size_ = 0;
        boardset_tries_ = 0;
    }
    inline void late_prune()   {
        if (!STATISTICS) return;
        ++late_prunes_;
    }
    inline void edge(Counter add = 1)   {
        if (!STATISTICS) return;
        edge_count_ += add;
    }
    inline void subset_size(size_t size) {
        if (!STATISTICS) return;
        if (size > largest_subset_) largest_subset_ = size;
    }
    inline void overflow(size_t size) {
        if (!STATISTICS) return;
        if (size > overflow_max_) overflow_max_ = size;
    }
    inline void largest_subset_size(BoardSetBlue const& boards) {
        if (!STATISTICS) return;
        _largest_subset_size(boards);
    }
    inline void armyset_size(Counter size) {
        armyset_tries_ += size;
        armyset_size_ = size;
    }
    inline void armyset_try() {
        if (STATISTICS || HASH_STATISTICS) ++armyset_tries_;
    }
    inline void armyset_cache_hit() {
        if (STATISTICS) ++armyset_cache_hits_;
    }
    inline void armyset_untry(Counter del) {
        armyset_tries_ -= del;
    }
    inline void armyset_alloc() {
        if (!STATISTICS) return;
        ++armyset_allocs_;
    }
    inline void armyset_alloc_cached() {
        if (!STATISTICS) return;
        ++armyset_allocs_cached_;
    }
    inline void armyset_dealloc() {
        if (!STATISTICS) return;
        ++armyset_deallocs_;
    }
    inline void armyset_dealloc_cached() {
        if (!STATISTICS) return;
        ++armyset_deallocs_cached_;
    }
    inline void boardset_unique() {
        if (!STATISTICS) return;
        ++boardset_uniques_;
    }
    inline void boardset_size(Counter size) {
        boardset_size_ = size;
    }
    inline void boardset_try(Counter add = 1) {
        if (STATISTICS) boardset_tries_ += add;
    }
    inline void boardset_untry(Counter del) {
        boardset_tries_ -= del;
    }
    inline void armyset_probe(ArmyId probes) {
        if (!HASH_STATISTICS) return;
        armyset_probes_    += probes;
        armyset_immediate_ += probes == 0;
    }
    Counter late_prunes() const PURE { return late_prunes_; }
    Counter edges() const PURE { return edge_count_; }
    size_t  largest_subset() const PURE { return largest_subset_; }
    size_t  overflow_max() const PURE { return overflow_max_; }
    Counter armyset_size() const PURE { return armyset_size_; }
    Counter armyset_tries() const PURE { return armyset_tries_; }
    Counter armyset_immediate() const PURE { return armyset_immediate_; }
    Counter armyset_cache_hits() const PURE { return armyset_cache_hits_; }
    Counter armyset_probes() const PURE { return armyset_probes_; }
    Counter armyset_allocs() const PURE { return armyset_allocs_; }
    Counter armyset_allocs_cached() const PURE { return armyset_allocs_cached_; }
    Counter armyset_deallocs() const PURE { return armyset_deallocs_; }
    Counter armyset_deallocs_cached() const PURE { return armyset_deallocs_cached_; }
    Counter boardset_uniques() const PURE { return boardset_uniques_; }
    Counter boardset_size() const PURE { return boardset_size_; }
    Counter boardset_tries() const PURE { return boardset_tries_; }

    Statistics& operator+=(Statistics const& stats) {
        late_prunes_	  += stats.late_prunes();
        edge_count_	  += stats.edges();
        auto largest_subset = stats.largest_subset();
        if (largest_subset > largest_subset_) largest_subset_ = largest_subset;
        auto overflow_max   = stats.overflow_max();
        if (overflow_max > overflow_max_) overflow_max_ = overflow_max;

        armyset_immediate_       += stats.armyset_immediate();
        armyset_probes_	         += stats.armyset_probes();
        armyset_tries_	         += stats.armyset_tries();
        armyset_cache_hits_      += stats.armyset_cache_hits();
        armyset_allocs_          += stats.armyset_allocs();
        armyset_allocs_cached_   += stats.armyset_allocs_cached();
        armyset_deallocs_        += stats.armyset_deallocs();
        armyset_deallocs_cached_ += stats.armyset_deallocs_cached();

        boardset_uniques_   += stats.boardset_uniques();
        boardset_tries_	    += stats.boardset_tries();
        return *this;
    }

  private:
    void _largest_subset_size(BoardSetBlue const& boards);

    Counter late_prunes_;
    Counter edge_count_;
    Counter armyset_size_;
    Counter armyset_tries_;
    Counter armyset_probes_;
    Counter armyset_immediate_;
    Counter armyset_cache_hits_;
    Counter armyset_allocs_;
    Counter armyset_allocs_cached_;
    Counter armyset_deallocs_;
    Counter armyset_deallocs_cached_;
    Counter boardset_uniques_;
    Counter boardset_size_;
    Counter boardset_tries_;
    size_t  largest_subset_;
    size_t  overflow_max_;
};

STATIC const int ARMYID_BITS = std::numeric_limits<ArmyId>::digits;
STATIC const ArmyId ARMYID_HIGHBIT = static_cast<ArmyId>(1) << (ARMYID_BITS-1);
STATIC const ArmyId ARMYID_MASK = ARMYID_HIGHBIT-1;

// Elements are stored one after the other in blocks of bytes, so an Element can
// start at any address
class Element {
  public:
    static size_t SIZE;

    // Avoid accidents
    Element(Element const&) = delete;

    static inline Element& element(char* ptr, uint i = 0) {
        return *reinterpret_cast<Element *>(&ptr[i * SIZE]);
    }
    static inline Element const& element(char const* ptr, uint i = 0) {
        return *reinterpret_cast<Element const*>(&ptr[i * SIZE]);
    }
    inline ArmyId id() const PURE { return id_; }
    inline void id(ArmyId army_id) { id_ = army_id; }
    inline ArmyZconst armyZ() const PURE { return ArmyZconst{coord_[0]}; }
    inline uint64_t hash() const PURE {
        return army_hash(&coord_[0]);
    }
    inline void set(ArmyId army_id, ArmyPos const& army) {
        id_ = army_id;
        std::memcpy(coord_, &army[0], ARMY * sizeof(Coord));
    }

    inline Coord*       begin()       PURE { return &coord_[0]; }
    Coord const* begin() const PURE { return &coord_[0]; }
    Coord*       end()         PURE { return &coord_[ARMY]; }
    Coord const* end()   const PURE { return &coord_[ARMY]; }
  private:
    ArmyId id_ __attribute__((packed));
    Coord  coord_[0];
};

// This is essentially google sparse hash for variable size elements
class ArmySetSparse {
    // ArmySetSparse can exist in 3 modes:
    // 1. During construction:
    //     groups_  = non NULL, mlocked
    //     overflow = non NULL
    //     armies_  = NULL
    //     data_arena_ refers to blocks of Elements
    // 2. After drop_hash (used during solve():
    //     groups_  = NULL
    //     overflow = NULL
    //     armies_  = non NULL
    //     data_arena_ deallocated
    // 2. After convert (used during backtrack():
    //     groups_  = non NULL
    //     overflow = NULL
    //     armies_  = non NULL
    //     data_arena_ refers to blocks of ArmyIds
  private:
    using GroupId = ArmyId;
    // The group id at the start of a block can be at any address
    using UnalignedGroupId __attribute__((aligned(1))) = GroupId;

    static GroupId const GROUP_ID_MAX = std::numeric_limits<GroupId>::max();
    static ArmyId const GROUP_SIZE = 64;
    static uint   const GROUP_BITS = LOG2(GROUP_SIZE);
    static uint   const GROUP_MASK = GROUP_SIZE - 1;
    static size_t const INITIAL_SIZE = GROUP_SIZE * 1;
    static uint   const GROUP_BUILDERS = 8;

    // Offset from cache memory slab. We could use ArmyId instead but then would
    // have to keep multiplying by block_size. It mainly appears in Group
    // together with Bitmap which is 64-bits so it would get padded anyways
    // (reworking Group could save 25% memory but Group is of size ArmySet
    // divided by 64 anyways and is not a major memory user (at most 500MB for
    // a 2**32 size army, so we could save at most 125MB)
    using DataId = size_t;

    class Bitmap {
        // Not copyable (avoid accidents)
        Bitmap(Bitmap const&) = delete;
        Bitmap& operator=(Bitmap const&) = delete;
      public:
        using bitmap_type = uint64_t;

        Bitmap() {}
        inline Bitmap(bitmap_type bitmap): bitmap_{bitmap} {}
        inline uint bits() const PURE {
            return popcount64(bitmap_);
        }
        inline uint drop_one() {
            uint i = ctz64(bitmap_);
            bitmap_ = bitmap_ & (UINT64_C(-2) << i);
            return i;
        }
        inline bool bit(uint n) const PURE {
            return (bitmap_ & (UINT64_C(1) << n)) != 0;
        }
        inline uint index(uint n) const PURE {
            return popcount64(bitmap_ & ((UINT64_C(1) << n)-1));
        }
        inline void set(uint n) {
            bitmap_ = bitmap_ | (UINT64_C(1) << n);
        }
        inline bitmap_type bitmap() const PURE { return bitmap_; }
        inline void bitmap(bitmap_type bitmap) { bitmap_ = bitmap; }
      protected:
        bitmap_type bitmap_;
    };

    class GroupBuilder: public Bitmap {
      public:
        inline void clear() {
            bitmap_ = 0;
        }
        inline Element const& at(uint pos) const PURE {
            return Element::element(&data_[0], pos);
        }
        inline void copy(uint pos, Element const& element) {
            set(pos);
            char const* RESTRICT ptr = reinterpret_cast<char const*>(&element);
            std::copy(ptr, ptr+Element::SIZE, &data_[pos * Element::SIZE]);
        }
        inline void copy_to(uint pos, char* RESTRICT target) const RESTRICT {
            char const* RESTRICT ptr = &data_[pos * Element::SIZE];
            std::copy(ptr, ptr+Element::SIZE, target);
        }
      private:
        array<char, GROUP_SIZE * (MAX_ARMY * sizeof(Coord) + sizeof(Element))> data_;
    };

    class Group: public Bitmap {
      public:
        DataId& data_id() FUNCTIONAL { return data_id_; };
        inline DataId data_id()  const PURE { return data_id_; };
      protected:
        DataId data_id_;
    };

    class DataArena {
        class SizeArena {
            // Not copyable (avoid accidents)
            SizeArena(SizeArena const&) = delete;
            SizeArena& operator=(SizeArena const&) = delete;

          public:
            static uint const DATA_ARENA_SIZE = 8;
            // static uint const DATA_ARENA_SIZE = 0;
            static uint const FRACTION = 16;

            // Use this instead of comparing to GROUP_ID_MAX directly
            // It will eliminate useless code if DATA_ARENA_SIZE is 0
            static inline bool is_cached(GroupId group_id) {
                return DATA_ARENA_SIZE ? group_id == GROUP_ID_MAX : false;
            }
            // Use this instead of using cached_ directly.
            // It will eliminate useless code if DATA_ARENA_SIZE is 0
            inline uint cached() const PURE {
                return DATA_ARENA_SIZE ? cached_ : 0;
            }
            inline uint index() const PURE {
                return (block_size_ - sizeof(GroupId)) / Element::SIZE-1;
            }
            inline size_t size() const PURE { return size_; }
            SizeArena(): data_{nullptr} {}
            ~SizeArena() { if (data_) demallocate(data_, size()); }
            inline void copy(SizeArena& RESTRICT data_arena) RESTRICT {
                if (CHECK) {
                    if (UNLIKELY(block_size_ != data_arena.block_size_))
                        throw_logic("Inconsistent block_size_");
                    if (UNLIKELY(!data_))
                        throw_logic("No data to destroy");
                    if (UNLIKELY(data_arena.cached()))
                        throw_logic("Holes in data to be copied");
                }

                demallocate(data_, size());

                data_ = data_arena.data_;
                size_ = data_arena.size_;
                free_ = data_arena.free_;
                lower_bound_ = data_arena.lower_bound_;
                cached_ = 0;
                // Don't copy block_size_ which already has the same value

                data_arena.data_ = nullptr;
            }
            inline void init(uint i);
            inline void free();
            inline void post_convert();
            inline UnalignedGroupId& group_id_at(DataId i) PURE {
                // This is an unaligned access.
                // We could add blocksize_ padding to make it aligned...
                return *reinterpret_cast<UnalignedGroupId*>(_data(i));
            }
            inline GroupId group_id_at(DataId i) const PURE {
                // This is an unaligned access.
                // We could add blocksize_ padding to make it aligned...
                return *reinterpret_cast<UnalignedGroupId const*>(_data(i));
            }
            inline char* data(DataId i) PURE {
                return _data(i+sizeof(GroupId));
            }
            inline char const* data(DataId i) const PURE {
                return _data(i+sizeof(GroupId));
            }
            ArmyId const& converted_id(DataId i, uint pos=0) const PURE {
                // This is an aligned access.
                auto ids = reinterpret_cast<ArmyId const*>(_data(i));
                return ids[pos];
            }
            void expand();
            void shrink();
            inline DataId fast_allocate() {
                auto old_free = free_;
                free_ += block_size_;
                if (free_+ARMY_PADDING > size()) expand();
                return old_free;
            }
            inline DataId allocate();
            DataId allocate(Statistics& stats);
            inline void deallocate(Group* groups, DataId data_id);
            void deallocate(Group* groups, DataId data_id, Statistics& stats);
            inline size_t check(char const* file, int line) const ALWAYS_INLINE;
            inline void check_data(DataId data_id, GroupId group_id, ArmyId nr_elements, char const* file, int line) const ALWAYS_INLINE;
            size_t memory_report(ostream& os) const COLD;
          private:
#if CHECK
            char* _data(DataId i) PURE {
                if (!data_) throw_logic("Uninitialized data_");
                return &data_[i];
            }
            char const* _data(DataId i) const PURE {
                if (!data_) throw_logic("Uninitialized data_");
                return &data_[i];
            }
#else // CHECK
            inline char* _data(DataId i) PURE { return &data_[i]; }
            inline char const* _data(DataId i) const PURE { return &data_[i]; }
#endif // CHECK

            char* data_;
            DataId size_;
            DataId free_;
            DataId lower_bound_;
            array<DataId, DATA_ARENA_SIZE> cache_;
            uint cached_;
            uint block_size_;
        };
      public:
        inline void copy(DataArena& data_arena) {
            for (uint i=0; i<GROUP_SIZE; ++i)
                cache_[i].copy(data_arena.cache_[i]);
        }
        inline void init();
        inline void free();
        inline void post_convert();
        inline DataId allocate(uint n, Statistics& stats) {
            return cache_[n-1].allocate(stats);
        }
        void deallocate(Group* groups, uint n, DataId data_id, Statistics& stats) {
            cache_[n-1].deallocate(groups, data_id, stats);
        }
        inline void append(Group* groups, GroupId group_id, uint pos, ArmyId army_id, Coord const* RESTRICT army, Statistics& stats) ALWAYS_INLINE HOT;
        inline void append(Group* groups, GroupId group_id, uint pos, Element const& old_element) ALWAYS_INLINE;
        inline void copy(Group* groups, GroupId group_id, GroupBuilder const& group_builder) {
            Group& group = groups[group_id];
            Bitmap b{group_builder.bitmap()};
            group.bitmap(b.bitmap());
            if (b.bitmap() == 0) return;
            uint n = b.bits();
            auto& cache = cache_[n-1];
            DataId data_id = cache.fast_allocate();
            cache.group_id_at(data_id) = group_id;
            group.data_id() = data_id;
            char * RESTRICT ptr = cache.data(data_id);
            for (uint i=0; i < n; ++i, ptr += Element::SIZE) {
                uint j = b.drop_one();
                group_builder.copy_to(j, ptr);
            }
        }
        // Only to be called with non empty group bitmap
        inline Element const& at(Group const& group, uint pos) const PURE {
            uint n = group.bits();
            uint i = group.index(pos);
            char const* RESTRICT data = cache_[n-1].data(group.data_id());
            return Element::element(data, i);
        }
        // Only to be called with non empty group bitmap and after convert()
        inline ArmyId converted_id(Group const& group, uint pos) const PURE {
            uint n = group.bits();
            uint i = group.index(pos);
            return cache_[n-1].converted_id(group.data_id(), i);
        }
        inline DataId converted_data_id(uint n, DataId data_id) {
            uint block_size = sizeof(GroupId) + n * Element::SIZE;
            return data_id / block_size * static_cast<DataId>(sizeof(ArmyId)) * n;
        }
        inline char const* data(uint i, DataId data_id) const PURE {
            return cache_[i].data(data_id);
        }
        inline ArmyId const* converted_data(uint i, DataId data_id) const PURE {
            return &cache_[i].converted_id(data_id);
        }
        inline void check(Group const* groups, GroupId n, ArmyId size, ArmyId overflowed, ArmyId nr_elements, char const* file, int line) const ALWAYS_INLINE;
        size_t memory_report(ostream& os) const COLD;
      private:
        array<SizeArena, GROUP_SIZE> cache_;
    };
  public:
    static ArmyId const CACHE_FRACTION = 16;
    static void set_ARMY_size() {
        Element::SIZE = ARMY * sizeof(Coord) + sizeof(Element);
        // cout << "sizeof(Element) = " << sizeof(Element) << ", Element::SIZE = " << Element::SIZE << "\n";
    }
    inline ArmySetSparse();
    ~ArmySetSparse();
    inline void _init(size_t size = INITIAL_SIZE);
    inline void lock() {
        // Only lock the groups_ spine (if it is actively being built)
        if (memory_flags_ & ALLOC_LOCK) return;
        if (groups_) memlock(groups_, nr_groups());
        memory_flags_ |= ALLOC_LOCK;
    }
    inline void unlock() {
        // Only unlock the groups_ spine (if it is actively being built)
        if (!(memory_flags_ & ALLOC_LOCK)) return;
        if (groups_) memunlock(groups_, nr_groups());
        memory_flags_ &= ~ALLOC_LOCK;
    }
    void clear();

    // inline ArmyId size() const PURE { return size_; }
    inline GroupId nr_groups() const PURE {
        return mask_+1;
    }
    inline size_t allocated() const PURE {
        return nr_groups() * static_cast<size_t>(GROUP_SIZE);
    }
    inline ArmyId allocated_cache() const PURE {
        return mask_cache_ + 1;
    }
    inline size_t size() const PURE {
        return FACTOR(allocated()) - left_;
    }
    static inline constexpr uint work_units() {
        // If you set this different from 1 then ArmySetSparse::_convert_hash
        // must be rewritten since it has parts that should execute only once
        return 1;
    }
    inline ArmyId insert(ArmyPos const& army, uint64_t hash, atomic<ArmyId>& last_id, Statistics& stats) HOT ALWAYS_INLINE;
    // AnyArmy is Army or ArmyPos
    template<class AnyArmy>
    ArmyId find(ArmySet const& army_set, AnyArmy const& army, uint64_t hash) const PURE COLD;

    void print(ostream& os, bool show_boards = true, Coord const* armies = nullptr) const;

    inline size_t _overflowed() const PURE {
        return overflow_used_;
    }
    inline size_t overflowed() const PURE {
        return _overflowed() / Element::SIZE;
    }
    inline size_t overflow_max() const PURE;
    inline Element const& overflow_pop() {
        overflow_used_ -= Element::SIZE;
        return Element::element(&overflow_[overflow_used_]);
    }
    inline void overflow(Element const& element) {
        if (overflow_used_ >= overflow_size_) {
            remallocate(overflow_, overflow_size_, overflow_size_ * 2);
            overflow_size_ *= 2;
        }
        char const* RESTRICT ptr = reinterpret_cast<char const*>(&element);
        std::copy(ptr, ptr+Element::SIZE, &overflow_[overflow_used_]);
        overflow_used_ += Element::SIZE;
    }
    inline void overflow_mark() {
        if (overflow_used_ > overflow_max_) overflow_max_ = overflow_used_;
    }
    void check(ArmyId nr_elements, char const* file, int line) const;

    // Not copyable (avoid accidents)
    ArmySetSparse(ArmySetSparse const&) = delete;
    ArmySetSparse& operator=(ArmySetSparse const&) = delete;

    inline void _convert_hash(uint unit, Coord* armies, ArmyId nr_elements, bool keep = false) ALWAYS_INLINE;
    size_t memory_report(ostream& os, string const& prefix="") const COLD;

  private:
    static ArmyId constexpr FACTOR(size_t size) { return static_cast<ArmyId>(0.7*size); }

    NOINLINE void resize() RESTRICT;
    inline ArmyId _insert(ArmyPos const& army, uint64_t hash, atomic<ArmyId>& last_id, Statistics& stats) HOT ALWAYS_INLINE;

    Group* groups_;
    char* overflow_;
    char* cache_;
    size_t overflow_used_;
    size_t overflow_size_;
    size_t overflow_max_;
    DataArena data_arena_;
    mutex exclude_;
    mutex exclude_cache_;
    ArmyId left_;
    ArmyId mask_cache_;
    GroupId mask_;
    int    memory_flags_;
};

void ArmySetSparse::DataArena::append(Group* groups, GroupId group_id, uint pos, ArmyId army_id, Coord const* RESTRICT army, Statistics& stats) {
    Group& group = groups[group_id];
    DataId new_data_id;
    if (group.bitmap()) {
        uint n = group.bits();
        new_data_id = cache_[n].allocate(stats);
        cache_[n].group_id_at(new_data_id) = group_id;
        char* RESTRICT new_data = cache_[n].data(new_data_id);
        DataId old_data_id = group.data_id();
        char const* RESTRICT old_data = cache_[n-1].data(old_data_id);
        uint i = group.index(pos);
        std::copy(&old_data[0], &old_data[i * Element::SIZE], &new_data[0]);
        auto new_element = &new_data[i * Element::SIZE];
        auto& element = Element::element(new_element);
        element.id(army_id);
        std::copy(army, army+ARMY, element.begin());
        std::copy(&old_data[i * Element::SIZE], &old_data[n * Element::SIZE],
                  new_element + Element::SIZE);
        cache_[n-1].deallocate(groups, old_data_id, stats);
    } else {
        new_data_id = cache_[0].allocate(stats);
        cache_[0].group_id_at(new_data_id) = group_id;
        auto new_element = cache_[0].data(new_data_id);
        auto& element = Element::element(new_element);
        element.id(army_id);
        std::copy(army, army+ARMY, element.begin());
    }
    group.data_id() = new_data_id;
    group.set(pos);
}

inline ostream& operator<<(ostream& os, ArmySetSparse const& set) {
    set.print(os);
    return os;
}

using ArmySubset = ArmySetSparse;
class ArmySubsets {
  public:
    inline ArmySubset const& operator[](uint i) const FUNCTIONAL {
        return subsets_[i];
    }
    inline ArmySubset      & operator[](uint i)       FUNCTIONAL {
        return subsets_[i];
    }
    inline ArmySubset const* cbegin() const FUNCTIONAL {
        return &subsets_[0];
    }
    inline ArmySubset const* cend  () const PURE       {
        return &subsets_[ARMY_SUBSETS];
    }
    inline ArmySubset const* begin() const FUNCTIONAL  {
        return &subsets_[0];
    }
    inline ArmySubset const* end  () const PURE        {
        return &subsets_[ARMY_SUBSETS];
    }
    inline ArmySubset* begin() FUNCTIONAL {
        return &subsets_[0];
    }
    inline ArmySubset* end  () PURE       {
        return &subsets_[ARMY_SUBSETS];
    }
    static inline uint work_units() PURE {
        return ARMY_SUBSETS * ArmySubset::work_units();
    }
    size_t memory_report(ostream& os, string const& prefix="") const COLD;
  private:
    array<ArmySubset, 1 << MAX_ARMY_SUBSET_BITS> subsets_;
};

class ArmySet {
  public:
    NOINLINE ArmySet(bool lock = false);
    NOINLINE ~ArmySet();
    inline void init();
    void clear();

    void lock();
    void unlock();
    inline ArmyId size() const PURE { return size_; }
    static inline uint work_units() PURE {
        return ArmySubsets::work_units();
    }

#if CHECK
    ArmyZconst at(ArmyId i) const {
        if (UNLIKELY(i > size_))
            throw_logic("Army id " + to_string(i) + " out of range of [1.." + to_string(size_) + "]");
        if (UNLIKELY(!armies_)) throw_logic("No army list allocated");
        return ArmyZconst{armies_[i * static_cast<size_t>(ARMY)]};
    }
#else  // CHECK
    inline ArmyZconst at(ArmyId i) const PURE {
        return ArmyZconst{armies_[i * static_cast<size_t>(ARMY)]};
    }
#endif // CHECK
    inline ArmyZconst cat(ArmyId i) const { return at(i); }

    inline ArmyId insert(ArmyPos const& army, ArmyId hash, Statistics& stats) HOT ALWAYS_INLINE;
    inline ArmyId insert(ArmyPos const& army, Statistics& stats) HOT ALWAYS_INLINE;
    // AnyArmy is Army or ArmyPos
    template<class AnyArmy>
    ArmyId find(AnyArmy const& army) const PURE COLD;

    void drop_hash();
    void convert_hash();

    size_t overflow_max() const PURE;
    void check(char const* file, int line) const;
    inline void print(ostream& os, bool show_boards = true) const {
        for (auto& subset: subsets_) subset.print(os, show_boards, armies_);
    }
    size_t memory_report(ostream& os, string const& prefix="") const COLD;

  private:
    inline void _convert_hash(bool keep) ALWAYS_INLINE;
    NOINLINE void __convert_hash(uint thid, atomic<uint>* todo, bool keep);
    inline void _convert_hash(atomic<uint>& todo, bool keep) ALWAYS_INLINE;

    Coord* armies_;
    atomic<ArmyId> size_;
    int memory_flags_;
    ArmySubsets subsets_;
};

ArmyId ArmySet::insert(ArmyPos const& army, ArmyId hash, Statistics& stats) {
    // logger << "Insert: " << hex << hash << dec << "\n" << Image{army};
    return subsets_[hash & ARMY_SUBSETS_MASK].insert(army, hash >> ARMY_SUBSET_BITS, size_, stats);
}

ArmyId ArmySet::insert(ArmyPos const& army, Statistics& stats) {
    return insert(army, army.hash(), stats);
}

inline ostream& operator<<(ostream& os, ArmySet const& set) {
    set.print(os);
    return os;
}

Army::Army(ArmyZconst army, ArmyId symmetry) {
    _import(army.begin(), begin(), symmetry, true);
}

Army::Army(ArmySet const& armies, ArmyId id, ArmyId symmetry):
    Army{armies.cat(id), symmetry}
 {}

struct Move {
    Move() {}
    inline Move(Coord const from_, Coord const to_): from{from_}, to{to_} {}
    Move(Army const& army_from, Army const& army_to);
    Move(Army const& army_from, Army const& army_to, int& diff);

    Coord from, to;
};

// Board as two Armies
class FullMove;
class Image;
class Board {
  public:
    Board() {}
    Board(Army const& blue, Army const& red): blue_{blue}, red_{red} {}
    NOINLINE Board(FILE* fp);
    NOINLINE Board(string const& file);
    inline Board(Board const& board) ALWAYS_INLINE = default;
    inline Board& operator=(Board const& army) ALWAYS_INLINE = default;

    inline void read(FILE* fp) ALWAYS_INLINE;
    void do_move(Move const& move_);
    void do_move(Move const& move, bool blue_to_move) {
        auto& army = blue_to_move ? blue() : red();
        army.do_move(move);
    }
    void do_move(FullMove const& move_);
    void do_move(FullMove const& move_, bool blue_to_move);
    Army& blue() { return blue_; }
    Army& red()  { return red_; }
    Army const& blue() const FUNCTIONAL { return blue_; }
    Army const& red()  const FUNCTIONAL { return red_; }
    inline void check(const char* file, int line) const {
        blue_.check(file, line);
        red_ .check(file, line);
    }
    int min_nr_moves(bool blue_to_move) const PURE COLD;
    int min_nr_moves() const PURE {
        return min(min_nr_moves(true), min_nr_moves(false));
    }
    void svg(ostream& os, uint scale, uint marging) const;

  private:
    Army blue_, red_;

    friend bool operator==(Board const& l, Board const& r) {
        return l.blue() == r.blue() && l.red() == r.red();
    }
};
using BoardList = vector<Board>;

class StatisticsE: public Statistics {
  public:
    StatisticsE(int available_moves, Counter opponent_armies_size):
        opponent_armies_size_{opponent_armies_size},
        available_moves_{available_moves} {}
    void start();
    void stop();
    size_t memory()    const PURE { return memory_; }
    size_t allocated() const PURE { return allocated_; }
    size_t mmapped() const PURE { return mmapped_; }
    size_t mmaps() const PURE { return mmaps_; }
    size_t mlocked() const PURE { return mlocked_; }
    size_t mlocks() const PURE { return mlocks_; }
    Sec::rep duration() const PURE {
        return chrono::duration_cast<Sec>(stop_-start_).count();
    }
    SecDouble::rep double_duration() const PURE {
        return chrono::duration_cast<SecDouble>(stop_-start_).count();
    }
    int available_moves() const PURE { return available_moves_; }
    uint nr_threads() const PURE { return nr_threads_; }
    bool blue_move() const PURE { return available_moves() & 1; }
    string css_color() const PURE { return blue_move() ? "blue" : "red"; }
    Counter blue_armies_size() const PURE {
        return blue_move() ? armyset_size() : opponent_armies_size_;
    }
    void print(ostream& os) const;
    void example_board(Board const& board) {
        example_board_ = board;
        example_ = true;
    }
    Board const& example_board() const FUNCTIONAL { return example_board_; }
    bool example() const FUNCTIONAL { return example_; }
    double usage() const FUNCTIONAL { return usage_ / 1000000.; }
    double efficiency() const FUNCTIONAL {
        auto dd = double_duration();
        if (dd < 5e-7) return 1;
        // For now clip to 1
        // (because duration uses a different clock from usage)
        return min(usage() / dd / min(NR_CPU, nr_threads()), 1.0);
    }
  private:
    size_t memory_;
    ssize_t allocated_;
    ssize_t mmapped_;
    ssize_t mmaps_;
    ssize_t mlocked_;
    ssize_t mlocks_;
    chrono::steady_clock::time_point start_, stop_;
    Counter opponent_armies_size_;
    uint64_t usage_;
    int available_moves_;
    uint nr_threads_;
    bool example_ = false;
    Board example_board_;
};

inline ostream& operator<<(ostream& os, StatisticsE const& stats) {
    stats.print(os);
    return os;
}

using StatisticsList = vector<StatisticsE>;

class BoardSubsetBase {
  public:
    static inline ArmyId split(ArmyId value, ArmyId& red_id) {
        red_id = value >> 1;
        return value & 1;
    }
    static inline constexpr ArmyId join(ArmyId id, bool flip) {
        return id << 1 | flip;
    }
    //static ArmyId split(ArmyId value, ArmyId& red_id) {
    //    red_id = value & ARMYID_MASK;
    //    // cout << "Split: Value=" << hex << value << ", red id=" << red_id << ", symmetry=" << (value & ARMYID_HIGHBIT) << dec << "\n";
    //    return value & ARMYID_HIGHBIT;
    //}
    //static inline constexpr ArmyId join(ArmyId id, bool flip) {
    //    return id | (flip ? ARMYID_HIGHBIT : 0);
    //}
    // A coded list holds sorted red values without duplicates. Each value is
    // stored as its difference with the previous one (the first one with 0), 7 bits
    // per byte, highest bits first. The highest bit of a byte says that more bytes
    // follow. Nearly all differences fit in one byte

    // Largest number of bytes for one difference
    static size_t const MAX_BYTES = 5;
    static inline uint8_t* write(uint8_t* to, ArmyId diff) {
        if (UNLIKELY(diff >= 0x80)) {
            int shift = (31 - __builtin_clz(diff)) / 7 * 7;
            do {
                *to++ = diff >> shift | 0x80;
                shift -= 7;
            } while (shift);
        }
        *to++ = diff & 0x7f;
        return to;
    }

    // Walks over the values of a coded list
    class Iterator {
      public:
        inline Iterator(uint8_t const* from, ArmyId left): from_{from}, left_{left} {
            if (left_) read();
        }
        inline ArmyId operator*() const { return value_; }
        inline Iterator& operator++() {
            if (--left_) read();
            return *this;
        }
        inline bool operator!=(Iterator const& other) const { return left_ != other.left_; }
      private:
        inline void read() ALWAYS_INLINE {
            ArmyId diff = *from_++;
            if (UNLIKELY(diff & 0x80)) {
                diff &= 0x7f;
                ArmyId byte;
                do {
                    byte = *from_++;
                    diff = diff << 7 | (byte & 0x7f);
                } while (byte & 0x80);
            }
            value_ += diff;
        }

        uint8_t const* from_;
        ArmyId value_ = 0;
        // Number of values from the current one to the end of the list
        ArmyId left_;
    };

    inline Iterator begin() const PURE { return Iterator{data_, left_}; }
    inline Iterator end()   const PURE { return Iterator{data_, 0}; }
    // The same as begin() for code outside the search, where inlining does not matter.
    // The compiler gives a warning if it does not inline begin()
    NOINLINE Iterator first() const PURE;
    // The first value
    ArmyId example(ArmyId& symmetry) const COLD;
    ArmyId random_example(ArmyId& symmetry) const COLD;
    bool find(ArmyId red_id, int symmetry) const PURE;
    void print(ostream& os) const;
    void print() const { print(cout); }
  protected:
    uint8_t* data_;
    // Number of values in the coded list
    ArmyId left_;
    // Number of bytes in the coded list
    ArmyId coded_;
};

// All bytes zero is an empty subset
class BoardSubsetBlue: public BoardSubsetBase {
  public:
    // When a list is merged it gets room for this many new values per value in the
    // list. A higher factor costs memory while a set is being filled but saves
    // merges
    static double constexpr ROOM_FACTOR = 0.5;

    inline ArmyId size() const PURE { return left_ + added_; }
    bool empty() const PURE { return size() == 0; }
    inline void destroy() { if (data_) demallocate(data_, allocated_bytes()); }

    // Add red values. Walking over the list or finding a value is only allowed
    // after a compress(). Returns how many duplicates were dropped to make room
    inline ArmyId append(ArmyId const* values, ArmyId nr) {
        ArmyId const dropped = nr > allocated_ - coded_size() - added_ ? make_room(nr) : 0;
        std::copy(values, values + nr, added() + added_);
        added_ += nr;
        return dropped;
    }
    // Code the added values, drop duplicates and free the memory that is not used.
    // Returns how many duplicates were dropped
    inline ArmyId compress() { return merge(0); }
    size_t memory_report() const { return allocated_bytes(); }

  private:
    // Room that the coded list takes, in units of ArmyId
    inline ArmyId coded_size() const PURE { return (coded_ + sizeof(ArmyId)-1) / sizeof(ArmyId); }
    inline size_t allocated_bytes() const PURE { return allocated_ * sizeof(ArmyId); }
    // The values that are not in the coded list yet
    inline ArmyId* added() PURE { return reinterpret_cast<ArmyId*>(data_) + coded_size(); }
    // Make room for nr more red values. Returns how many duplicates were dropped
    NOINLINE ArmyId make_room(ArmyId nr) RESTRICT;
    // Merge the added values into the coded list. Leaves room for at least the given
    // number of new values, or frees all unused memory if that is 0. Returns how
    // many duplicates were dropped
    NOINLINE ArmyId merge(ArmyId room) RESTRICT;
    void resize(ArmyId new_size) RESTRICT;

    // Allocated memory in units of ArmyId
    ArmyId allocated_;
    // Number of values behind the coded list, in the order they were added
    ArmyId added_;
};

class BoardSetRed;
class BoardSubsetRedBuilder;
class BoardSubsetRed: public BoardSubsetBase {
  public:
    inline BoardSubsetRed(uint8_t* data, ArmyId coded, ArmyId size) {
        data_  = data;
        coded_ = coded;
        left_  = size;
    }
    // A list in the file of the current thread. Use map() before reading it
    inline BoardSubsetRed(size_t offset, ArmyId size) {
        data_  = reinterpret_cast<uint8_t*>(offset);
        coded_ = ::thread_id();
        left_  = size;
    }
    inline void destroy() { if (data_) demallocate(data_, coded_); }
    inline ArmyId size() const PURE { return left_; }
    bool empty() const PURE { return size() == 0; }
    // Change an offset in a file to an address
    inline void map(BoardSetRed const& set);
    size_t memory_report() const { return coded_; }
};

class BoardSubsetRedBuilder {
  public:
    using Uptr = unique_ptr<BoardSubsetRedBuilder>;

    static size_t const _INITIAL_SIZE = 32;
    static size_t const BLOCK_BYTES = 1 << 20;
    // static size_t const BLOCK_BYTES = 1 << 6;
    static size_t const BLOCK = BLOCK_BYTES / sizeof(ArmyId);
    static size_t const INITIAL_SIZE = max(_INITIAL_SIZE, BLOCK);
    static size_t const INITIAL_BYTES = INITIAL_SIZE * sizeof(ArmyId);

    BoardSubsetRedBuilder(uint t, size_t allocate = INITIAL_SIZE);
    ~BoardSubsetRedBuilder();
    inline size_t allocated() const PURE { return allocated_; }
    inline size_t size()      const PURE { return allocated() - (armies_end_ - armies_); }
    inline void insert(ArmyId red_id, int symmetry) {
        if (CHECK) {
            if (UNLIKELY(red_id <= 0))
                throw_logic("red_id <= 0");
            if (UNLIKELY(red_id >= ARMYID_HIGHBIT))
                throw_logic("red_id is too large");
        }
        ArmyId value = BoardSubsetBase::join(red_id, symmetry < 0);
        insert(value);
    }
    BoardSubsetRed extract(Statistics& stats);
    // Finish the file and map it
    void flush();
    inline uint8_t* map() const PURE { return mmap_; }
    size_t memory_report(ostream& os, string const& prefix="") const COLD;

  private:
    static ArmyId constexpr FACTOR(ArmyId factor=1) { return static_cast<ArmyId>(0.5*factor); }

    inline void insert(ArmyId red_value) ALWAYS_INLINE;
    NOINLINE void resize() RESTRICT;
    // Write the first used_ bytes of coded_ to the file
    void write();

    ArmyId* armies_;
    ArmyId* armies_end_;
    size_t  allocated_;
    // Work area for coded lists. The first used_ bytes still have to be written to
    // the file
    vector<uint8_t> coded_;
    size_t used_;
    // Size of the file after everything has been written
    size_t offset_;
    uint8_t* mmap_;
    string  filename_;
    Fd fd_;
};

void BoardSubsetRedBuilder::insert(ArmyId red_value) {
    // logger << "Insert " << red_value << " into BoardSubsetRedBuilder\n";
    *armies_++ = red_value;
    if (armies_ == armies_end_) resize();
}

// How a game ends: the last blue move and the red army on the final board
struct Solution {
    Move last_move;
    Army red;
};

class BoardSetBase {
    friend class BoardSubsetRefBase;
  public:
    explicit BoardSetBase(bool keep);
    // Use only before using as source of make_all_XXX_moves()
    ArmyId subsets() const PURE { return top_ - from(); }
    inline size_t size() const PURE { return size_; }
    bool empty() const PURE { return size() == 0; }
    ArmyId back_id() const PURE { return top_-1; }
    bool solve(ArmyId solution_id, Move const& last_move, Army const& red) {
        lock_guard<mutex> lock{exclude_};
        if (solution_id_) return false;
        solution_id_ = solution_id;
        solution_.last_move = last_move;
        solution_.red = red;
        return true;
    }
    ArmyId solution_id() const PURE { return solution_id_; }
    Solution const& solution() const PURE { return solution_; }
    // Non copyable
    BoardSetBase(BoardSetBase const&) = delete;
    BoardSetBase& operator=(BoardSetBase const&) = delete;
  protected:
    ~BoardSetBase() {}
    inline ArmyId next() {
        ArmyId from = from_++;
        return from < top_ ? from : 0;
    }
    inline ArmyId from() const PURE {
        if (keep_) return 1;
        ArmyId from = from_;
        return min<ArmyId>(from, top_);
    }
    inline void down_size(ArmyId size) { size_ -= size; }
    inline void clear();

    atomic<size_t> size_;
    mutex exclude_;
    Solution solution_;
    ArmyId solution_id_;
    atomic<ArmyId> from_;
    atomic<ArmyId> top_;
    bool const keep_;
};

// What the sets of boards after a blue and after a red move have in common.
// BoardSet is the class of the set itself
template<class BoardSet>
class BoardSetCommon: public BoardSetBase {
  public:
    using BoardSetBase::BoardSetBase;

    // Must be called on an empty set
    void insert(Board const& board, ArmySet& armies_blue, ArmySet& armies_red) COLD;
    bool find(Board const& board, ArmySet const& armies_blue, ArmySet const& armies_red) const PURE COLD;
    bool find(ArmyId blue_id, ArmyId red_id, int symmetry) const PURE {
        if (CHECK) {
            if (UNLIKELY(blue_id <= 0))
                throw_logic("blue_id <= 0");
            if (UNLIKELY(blue_id >= ARMYID_HIGHBIT))
                throw_logic("blue_id is too large");
        }
        if (blue_id >= top_) return false;
        return board_set().readable(blue_id).find(red_id, symmetry);
    }
    NOINLINE Board example(ArmySet const& opponent_armies, ArmySet const& moved_armies, bool blue_moved) const PURE COLD;
    NOINLINE Board random_example(ArmySet const& opponent_armies, ArmySet const& moved_armies, bool blue_moved) const PURE COLD;

  private:
    BoardSet&       board_set()       PURE { return static_cast<BoardSet&>(*this); }
    BoardSet const& board_set() const PURE { return static_cast<BoardSet const&>(*this); }
};

// Boards after a blue move
class BoardSetBlue: public BoardSetCommon<BoardSetBlue> {
    friend class BoardSetCommon<BoardSetBlue>;
    friend class BoardSubsetBlueRef;
  public:
    explicit BoardSetBlue(bool keep = false);
    ~BoardSetBlue();
    // Must be called on an empty set. Blue ids can be up to max_id
    void pre_write(uint nr_threads, size_t max_id);
    // Drop all duplicates and give the addresses that were not used back
    void post_write();
    void clear();
    inline BoardSubsetBlue const& cat(ArmyId id) const PURE {
        return static_cast<BoardSubsetBlue const&>(subsets_[id]);
    }
    inline BoardSubsetBlue const& at(ArmyId id) const PURE { return cat(id); }
    inline BoardSubsetBlue const* begin() const PURE { return &cat(from()); }
    inline BoardSubsetBlue const* end()   const PURE { return &cat(top_); }

    // Add red values for one blue army
    NOINLINE void append(ArmyId blue_id, ArmyId const* values, ArmyId nr) HOT;
    void compress() { for (auto& subset: *this) down_size(subset.compress()); }
    void print(ostream& os) const;
    size_t memory_report(ostream& os, string const& prefix="") const COLD;

  private:
    // Never reserve addresses for more subsets than this
    static ArmyId const MAX_SUBSETS = static_cast<ArmyId>(1) << 28;
    static uint const NR_LOCKS = 256;

    // Each lock has its own cache line
    struct alignas(64) Lock {
        mutex exclude;
    };

    inline BoardSubsetBlue& at(ArmyId id) PURE {
        return static_cast<BoardSubsetBlue&>(subsets_[id]);
    }
    BoardSubsetBlue* begin() PURE { return &at(from()); }
    BoardSubsetBlue* end()   PURE { return &at(top_); }

    // The boards with the given blue army
    BoardSubsetBlue const& readable(ArmyId blue_id) const PURE { return cat(blue_id); }
    // Make this set consist of one board
    void set_board(ArmyId blue_id, ArmyId red_id, int symmetry) COLD;

    void compress(atomic<ArmyId>& next);
    // Update the memory statistics after a change of the number of subsets in use
    void count_memory(ArmyId subsets);

    // Give all addresses back
    void unreserve();

    // Addresses are reserved for all subsets that can be needed, so subsets never
    // move while threads add boards. A blue id is an index
    BoardSubsetBlue* subsets_ = nullptr;
    // Number of subsets in the memory statistics
    ArmyId counted_ = 0;
    uint nr_threads_ = 1;
    // Number of bytes of addresses at subsets_
    size_t reserved_ = 0;
    // Protects each subset whose blue id has the same remainder modulo NR_LOCKS
    array<Lock, NR_LOCKS> locks_;
};

// Collects the boards one thread makes from one blue army. There is a list of red
// values for each blue move. A list goes to the set of boards when it is full or when
// the thread is done with the blue army, so threads rarely wait for each other
class BoardSetBlueBuilder {
  public:
    // The boards after one blue move
    struct List {
        // 0 if there are no boards yet
        ArmyId blue_id;
        // Negative if the army with this blue_id is the mirror image of the army
        // after the move, 0 if both are the same
        int symmetry;
        ArmyId size;
        // Makes a list fill a whole number of cache lines
        array<ArmyId, 61> red_values;
    };

    explicit BoardSetBlueBuilder(BoardSetBlue& boards);
    ~BoardSetBlueBuilder();
    // The list for a move of the given soldier
    inline List& list(uint soldier, Coord to) { return lists_[soldier * Coord::SIZE + to._pos()]; }
    inline void start(List& list, ArmyId blue_id, int symmetry) {
        list.blue_id  = blue_id;
        list.symmetry = symmetry;
        used_.push_back(&list);
    }
    inline void insert(List& list, ArmyId red_id, int symmetry) {
        if (CHECK) {
            if (UNLIKELY(red_id <= 0))
                throw_logic("red_id <= 0");
            if (UNLIKELY(red_id >= ARMYID_HIGHBIT))
                throw_logic("red_id is too large");
        }
        list.red_values[list.size++] = BoardSubsetBase::join(red_id, symmetry < 0);
        if (list.size == list.red_values.size()) flush(list);
    }
    // Must be called before continuing with another blue army
    void flush();
  private:
    inline void flush(List& list) {
        boards_.append(list.blue_id, &list.red_values[0], list.size);
        list.size = 0;
    }

    BoardSetBlue& boards_;
    vector<List> lists_;
    // All lists with a blue_id
    vector<List*> used_;
};

// Boards after a red move
class BoardSetRed: public BoardSetCommon<BoardSetRed> {
    friend class BoardSetCommon<BoardSetRed>;
    friend class BoardSubsetRedRef;
  public:
    static ArmyId const INITIAL_SIZE = 32;

    explicit BoardSetRed(bool keep = false, ArmyId size = INITIAL_SIZE);
    ~BoardSetRed();
    void clear(ArmyId size);
    void pre_write(uint n);
    void post_write();
    inline uint8_t* map(uint t) const { return builders_[t]->map(); }
    inline BoardSubsetRedBuilder& builder() { return *builders_[thread_id()]; }
    inline BoardSubsetRed const& cat(ArmyId id) const PURE {
        return static_cast<BoardSubsetRed const&>(subsets_[id]);
    }
    inline BoardSubsetRed const& at(ArmyId id) const PURE { return cat(id); }
    BoardSubsetRed const* begin() const PURE;
    inline BoardSubsetRed const* end()   const PURE { return &cat(top_); }
    using BoardSetCommon::insert;
    // Used while backtracking
    void grow(ArmyId size) COLD;
    inline void insert(ArmyId blue_id, BoardSubsetRedBuilder& builder, Statistics& stats) ALWAYS_INLINE HOT {
        if (CHECK) {
            if (UNLIKELY(blue_id <= 0))
                throw_logic("red_id <= 0");
        }
        if (UNLIKELY(blue_id >= top_))
            throw_logic("High blue id " + to_string(blue_id) + " >= " + to_string(top_) + ". BoardSubsetRed not properly presized");
        BoardSubsetRed subset_red = builder.extract(stats);

        // No locking because each thread works on one blue id and the
        // subsets_ area is presized
        // lock_guard<mutex> lock{exclude_};

        at(blue_id) = subset_red;
        size_ += subset_red.size();
    }
    // The red values of the largest subset
    vector<ArmyId> largest() const COLD;
    size_t memory_report(ostream& os, string const& prefix="") const COLD;
    void print(ostream& os) const;

  private:
    NOINLINE void resize() RESTRICT;
    // The boards with the given blue army. Their list of red values is in memory
    BoardSubsetRed readable(ArmyId blue_id) const PURE {
        BoardSubsetRed subset = cat(blue_id);
        if (red_file && !subset.empty()) subset.map(*this);
        return subset;
    }
    // Make this set consist of one board
    void set_board(ArmyId blue_id, ArmyId red_id, int symmetry) COLD;
    inline BoardSubsetRed& at(ArmyId id) PURE {
        return static_cast<BoardSubsetRed&>(subsets_[id]);
    }
    BoardSubsetRed* begin() PURE { return &at(from()); }
    BoardSubsetRed* end()   PURE { return &at(top_); }

    inline ArmyId capacity() const PURE { return capacity_; }

    vector<BoardSubsetRedBuilder::Uptr> builders_;
    BoardSubsetRed* subsets_;
    ArmyId capacity_;
};

inline ostream& operator<<(ostream& os, BoardSetBlue const& set) {
    set.print(os);
    return os;
}

inline ostream& operator<<(ostream& os, BoardSetRed const& set) {
    set.print(os);
    return os;
}

void BoardSubsetRed::map(BoardSetRed const& set) {
    data_ = set.map(coded_) + reinterpret_cast<size_t>(data_);
}

class BoardSetPair {
  public:
    inline BoardSetPair(): red_{true}, blue_{true} {}
    inline ~BoardSetPair() = default;
    inline BoardSetRed const& red() const { return red_; }
    inline BoardSetBlue const&   blue() const { return blue_; }
    inline BoardSetRed& red() { return red_; }
    inline BoardSetBlue&   blue() { return blue_; }
  private:
    BoardSetRed  red_;
    BoardSetBlue blue_;
};

class BoardSetPairs {
  public:
    BoardSetPairs(uint nr_moves);
    ~BoardSetPairs();
    inline BoardSetRed& red(uint i) { return boardset_pairs_[(i-1)/2].red (); }
    inline BoardSetBlue&   blue(uint i) { return boardset_pairs_[ i   /2].blue(); }
    inline uint nr_moves() const PURE { return nr_moves_; }
  private:
    BoardSetPair* boardset_pairs_;
    uint nr_moves_;
};

class BoardSubsetRefBase {
  public:
    inline ArmyId id() const PURE { return id_; }

    BoardSubsetRefBase(BoardSubsetRefBase const&) = delete;
    BoardSubsetRefBase& operator=(BoardSubsetRefBase const&) = delete;
    void keep() { id_ = 0; }
  protected:
    static inline void down_size(BoardSetBase& set, ArmyId size) { set.down_size(size); }

    inline BoardSubsetRefBase(BoardSubsetBase& subset, ArmyId id, bool keep): subset_{subset}, id_{id}, keep_{keep} {}
    BoardSubsetBase& subset_;
    ArmyId id_;
    bool const keep_;
};

class BoardSubsetBlueRef: public BoardSubsetRefBase {
  public:
    ~BoardSubsetBlueRef() { if (id_ && !keep_) _armies().destroy(); }
    inline BoardSubsetBlueRef(BoardSetBlue& set, ArmyId id): BoardSubsetRefBase{set.at(id), id, set.keep_} {
    if (id) down_size(set, armies().size());
}
    inline BoardSubsetBlueRef(BoardSetBlue& set): BoardSubsetBlueRef{set, set.next()} {}
    inline BoardSubsetBlue const& armies() const PURE {
        return static_cast<BoardSubsetBlue const&>(subset_);
    }
    inline void compress() {
        _armies().compress();
    }
  private:
    inline BoardSubsetBlue& _armies() PURE {
        return static_cast<BoardSubsetBlue&>(subset_);
    }
};

class BoardSubsetRedRef: public BoardSubsetRefBase {
  public:
    ~BoardSubsetRedRef() { if (id_ && !keep_) _armies().destroy(); }
    inline BoardSubsetRedRef(BoardSetRed& set, ArmyId id): BoardSubsetRefBase{set.at(id), id, set.keep_} {
        if (id) {
            down_size(set, armies().size());
            if (red_file) _armies().map(set);
        }
    }
    inline BoardSubsetRedRef(BoardSetRed& set): BoardSubsetRedRef{set, set.next()} { }
    inline BoardSubsetRed const& armies() const PURE {
        return static_cast<BoardSubsetRed const&>(subset_);
    }
  private:
    inline BoardSubsetRed& _armies() PURE {
        return static_cast<BoardSubsetRed&>(subset_);
    }
};

class Image {
  public:
    inline Image() {
        clear();
    }
    Image(Army const& blue, Army const& red);
    inline explicit Image(Board const& board): Image{board.blue(), board.red()} {}
    inline explicit Image(Army const& army, Color color = BLUE): Image{} {
        set(army, color);
    }
    inline explicit Image(ArmyPos const& army, Color color = BLUE): Image{} {
        set(army, color);
    }
    inline explicit Image(ArmyZconst army, Color color = BLUE): Image{} {
        set(army, color);
    }
    inline void clear() { image_.fill(EMPTY); }
    inline Color get(Coord const pos) const PURE { return image_[pos]; }
    inline Color get(int x, int y) const PURE { return get(Coord{x,y}); }
    inline void  set(Coord const pos, Color c) { image_[pos] = c; }
    inline void  set(int x, int y, Color c) { set(Coord{x,y}, c); }
    inline void  set(ArmyZconst army, Color c) {
        for (auto const pos: army) set(pos, c);
    }
    inline void  set(Army const& army, Color c) {
        for (auto const pos: army) set(pos, c);
    }
    inline void  set(ArmyPos const& army, Color c) {
        for (auto const pos: army) set(pos, c);
    }
    inline bool is_EMPTY(Coord const pos) const PURE {
        return ::is_EMPTY(get(pos));
    }
    // (jumpee is RED or BLUE) and (target is EMPTY)
    inline bool jumpable(Coord const jumpee, Coord const target) const PURE {
        // EMPTY is larger than 31, and C++ only defines shifts by less than 32 bits.
        // The "& 31" costs nothing: the processor ignores the higher bits of the
        // shift count anyway, so the compiler leaves the mask out
        return (get(target) >> (get(jumpee) & 31)) != 0;
    }
    // (jumpee is RED or BLUE) and (target is RED or EMPTY)
    inline bool red_jumpable(Coord const jumpee, Coord const target) const PURE {
        return ((get(target) + 3) & get(jumpee) & 4) != 0;
    }
    NOINLINE string str(size_t n=1) const PURE;
    NOINLINE string str(Coord from, Coord to, Color c);
    Image& operator=(Image const& image) {
        std::copy(image.begin(), image.end(), begin());
        return *this;
    }
    void check(const char* file, int line) const;
  private:
    Color* begin() FUNCTIONAL { return image_.begin(); }
    Color* end  () PURE       { return image_.end(); }
    Color const* begin() const FUNCTIONAL { return image_.begin(); }
    Color const* end  () const FUNCTIONAL { return image_.end(); }
    inline string _str(size_t n=1) const PURE;

    BoardTable<Color> image_;
};

inline ostream& operator<<(ostream& os, Image const& image) ALWAYS_INLINE;
ostream& operator<<(ostream& os, Image const& image) {
    os << image.str();
    return os;
}

inline ostream& operator<<(ostream& os, Board const& board) ALWAYS_INLINE;
ostream& operator<<(ostream& os, Board const& board) {
    os << Image{board}.str();
    return os;
}

class FullMove: public vector<Coord> {
  public:
    FullMove() COLD {}
    FullMove(char const* str) COLD;
    FullMove(string const& str) COLD: FullMove{str.c_str()} {}
    FullMove(Board const& from, Board const& to, bool blue_to_move) COLD;
    string str() const PURE COLD;
    Coord from() const PURE COLD;
    Coord to()   const PURE COLD;
    Move move() const PURE COLD;

  private:
    void move_expand(Board const& board, Move const& move) COLD;
    void loop_expand(Board const& board, bool blue_to_move) COLD;
};

inline ostream& operator<<(ostream& os, FullMove const& move) {
    os << move.str();
    return os;
}

class FullMoves: public vector<FullMove> {
  public:
    FullMoves() {}
    template<class T>
    FullMoves(std::initializer_list<T> l): FullMoves{} {
        reserve(l.size());
        for (auto const& elem: l)
            emplace_back(elem);
    }
    void c_print(ostream& os, string const& indent) {
        os << indent << "{\n";
        for (auto const& move: *this)
            os << indent << "    \"" << move << "\",\n";
        os << indent << "}";
    }
    void c_print(ostream& os) {
        c_print(os, "");
    }
};

inline ostream& operator<<(ostream& os, FullMoves const& moves) {
    if (moves.empty()) throw_logic("Empty full move");
    os << moves[0];
    for (size_t i=1; i<moves.size(); ++i)
        os << ", " << moves[i];
    return os;
}

class Svg {
  public:
    static uint const SCALE = 20;

    Svg(uint scale = SCALE);
    ~Svg();
    inline uint scale() const { return scale_; }
    inline uint margin() const { return margin_; }
    void write(time_t start_time, time_t stop_time,
               int solution_moves, BoardList const& boards,
               StatisticsList const& stats_list_solve, Sec::rep solve_duration,
               StatisticsList const& stats_list_backtrack, Sec::rep backtrack_duration) COLD;
    void parameters(time_t start_time, time_t stop_time) COLD;
    void game(BoardList const& boards) COLD;
    void stats(string const& cls, StatisticsList const& stats_list) COLD;
    void board(Board const& board) { board.svg(out_, scale_, margin_); }
    void move(FullMove const& move);
    void html(FullMoves const& full_moves);
    std::streampos position() { return out_.tellp(); }
    // Remember the internal table drawn since start for the Markdown report
    void table_board(std::streampos start, string title) COLD;
    void html_header(uint nr_moves, int tatget_moves, bool terminated = false, bool solved=false);
    void html_footer();
    void header(string const& indent = "    ");
    void footer(string const& indent = "    ");
    string str() const PURE { return out_.str(); }

    template<class T>
    inline Svg& operator<<(T const& t) ALWAYS_INLINE;

  private:
    // Number of boards next to each other in a picture, the width in pixels of
    // each of these boards and the space around them
    static uint const PICTURE_COLUMNS = 4;
    static uint const PICTURE_BOARD = 220;
    static uint const PICTURE_GAP = 4;

    // A board in a picture with the text below it
    struct PictureBoard {
        string svg;         // the elements inside the <svg> of the board
        string number;      // start of the text, in black
        string text;        // rest of the text, in the given color
        string color;

        PictureBoard(PictureBoard&&) = default;
        // Not inline since the speed of the destructor does not matter
        ~PictureBoard();
    };

    static string md_table(string const& html) COLD;
    string html_since(std::streampos start) const COLD;
    void picture(string const& suffix, string const& alt,
                 std::vector<PictureBoard> const& boards) COLD;
    static void write_file(string const& name, string const& content) COLD;

    uint scale_;
    uint margin_;
    stringstream out_;          // HTML report
    stringstream md_;           // Markdown report
    string directory_;          // directory of the Markdown report
    string name_;               // name of the report files without extension
    std::vector<std::pair<string, string>> pictures_;   // file name and content
    std::vector<PictureBoard> table_boards_;            // internal tables
};

template<class T>
Svg& Svg::operator<<(T const& t) {
    out_ << t;
    return *this;
}

inline ostream& operator<<(ostream& os, Svg const& svg) {
    os << svg.str();
    return os;
}

class ThreadData {
  public:
    // The lowest bit of signal_generation asks the program to stop. Without that
    // bit signalled() also reports a request from before this thread started
    inline ThreadData(): signal_generation_{signal_generation.load(memory_order_relaxed) & ~1U} {
    }
    inline ~ThreadData() {
        update_allocated();
    }
    inline bool signalled() {
        uint signal_gen = signal_generation.load(memory_order_relaxed);
        if (UNLIKELY(signal_generation_ != signal_gen)) {
            signal_generation_ = signal_gen;
            return true;
        }
        return false;
    }
    inline bool is_terminated() {
        return UNLIKELY(signal_generation_ & 1);
    }
  private:
    uint signal_generation_;

};

class Tables {
  public:
    Tables() COLD {}
    void init() COLD;
    // The folowing methods in Tables are really only PURE. However they should
    // only ever be applied to the constant "tables" so they access
    // global memory that never changes making them effectively FUNCTIONAL
    uint min_nr_moves() const FUNCTIONAL { return min_nr_moves_; }
    inline uint nr_deep_red()  const FUNCTIONAL { return nr_deep_red_; }
    // Use the less often changing coordinate as "slow"
    // This will keep more of the data in the L1 cache
    inline Norm distance(Coord const slow, Coord const fast) const FUNCTIONAL {
        return distance_[slow][fast];
    }
    inline Nbits Ndistance(Coord const slow, Coord const fast) const FUNCTIONAL {
        return NLEFT >> distance(slow, fast);
    }
    inline Nbits Ndistance_base_red(Coord const pos) const FUNCTIONAL {
        return Ndistance_base_red_[pos];
    }
    inline uint8_t base_blue(Coord const pos) const FUNCTIONAL {
        return base_blue_[pos];
    }
    inline uint8_t base_red(Coord const pos) const FUNCTIONAL {
        return base_red_[pos];
    }
    inline uint8_t edge_red(Coord const pos) const FUNCTIONAL {
        return edge_red_[pos];
    }
    inline EdgeSlides edge_slides(Coord const pos) const FUNCTIONAL {
        return edge_slides_[pos];
    }
    inline uint8_t deep_red(Coord const pos) const FUNCTIONAL {
        return deep_red_[pos];
    }
    // The lines this position is on
    inline Lines lines(Coord const pos) const FUNCTIONAL {
        return lines_[pos];
    }
    // The lines that must contain a jumpee for a soldier on this position to
    // reach the red base using only jumps
    inline Lines lines_needed(Coord const pos) const FUNCTIONAL {
        return lines_needed_[pos];
    }
    inline uint8_t shallow_red(Coord const pos) const FUNCTIONAL {
        return shallow_red_[pos];
    }
    // Bitmask with one bit for a position on the red base, 0 for other positions
    inline uint32_t red_bit(Coord const pos) const FUNCTIONAL {
        return red_bit_[pos];
    }
    // filled is the set of red base positions (as red_bit() values) that
    // already contain a blue soldier that will never move again.
    // Returns true if some other position on the red base cannot be reached
    // anymore from outside the red base, not even with ideal jumpees
    inline bool red_base_blocked(uint32_t filled) const PURE;
    inline uint8_t deepness(Coord const pos) const FUNCTIONAL {
        return deepness_[pos];
    }
    inline Coord deep_red_base(uint i) const FUNCTIONAL {
        return deep_red_base_[i];
    }
    inline  int8_t progress(Coord const pos) const FUNCTIONAL {
        return progress_[pos];
    }
    inline  int8_t progress0(Coord const pos) const FUNCTIONAL {
        return progress0_[pos];
    }
    // True if several blue soldiers can slide from outside the red base onto
    // the red base in such a way that together they leave the number of
    // soldiers on each parity unchanged
    inline bool slides_can_cancel() const FUNCTIONAL {
        return slides_can_cancel_;
    }
#if __BMI2__
    inline Parity parity(Coord const pos) const PURE {
        // The intrinsics version seems to have the exact same speed as a
        // table fetch. But it should lower the pressure one the L1 cache a bit
        return _pext_u32(pos._pos(), 0x11);
    }
#else // __BMI2__
    inline Parity parity(Coord const pos) const FUNCTIONAL {
        return parity_[pos];
    }
#endif // !__BMI2__
    inline Coords slide_targets(Coord const pos) const FUNCTIONAL {
        return slide_targets_[pos];
    }
    inline Coords jumpees(Coord const pos) const FUNCTIONAL {
        return jumpees_[pos];
    }
    inline Coords jump_targets(Coord const pos) const FUNCTIONAL {
        return jump_targets_[pos];
    }
    inline uint8_t nr_slide_jumps_red(Coord const pos) const FUNCTIONAL {
        return nr_slide_jumps_red_[pos];
    }
    inline Offsets const& slide_jumps_red(Coord const pos) const FUNCTIONAL {
        return slide_jumps_red_[pos];
    }
    inline ParityCount const& parity_count() const FUNCTIONAL {
        return parity_count_;
    }
    inline Army const& army_red()  const FUNCTIONAL { return start().red(); }
    Norm   infinity() const FUNCTIONAL { return  infinity_; }
    inline Nbits Ninfinity() const FUNCTIONAL { return Ninfinity_; }
    Board const& start() const FUNCTIONAL { return start_; }

    void print_directions(ostream& os) const COLD;
    void print_directions() const {
        print_directions(cout);
    }
    void print_Ndistance_base_red(ostream& os) const COLD;
    inline void print_Ndistance_base_red() const {
        print_Ndistance_base_red(cout);
    }
    void print_base_blue(ostream& os) const COLD;
    void print_base_blue() const {
        print_base_blue(cout);
    }
    void print_base_red(ostream& os) const COLD;
    void print_base_red() const {
        print_base_red(cout);
    }
    void print_edge_red(ostream& os) const COLD;
    void print_edge_red() const {
        print_edge_red(cout);
    }
    void print_deep_red(ostream& os) const COLD;
    void print_deep_red() const {
        print_deep_red(cout);
    }
    void print_shallow_red(ostream& os) const COLD;
    void print_shallow_red() const {
        print_shallow_red(cout);
    }
    void print_deepness(ostream& os) const COLD;
    void print_deepness() const {
        print_deepness(cout);
    }
    void print_parity(ostream& os) const COLD;
    void print_parity() const {
        print_parity(cout);
    }
    void print_blue_parity_count(ostream& os) const COLD;
    void print_blue_parity_count() const {
        print_blue_parity_count(cout);
    }
    void print_red_parity_count(ostream& os) const COLD;
    void print_red_parity_count() const {
        print_red_parity_count(cout);
    }
    void print_nr_slide_jumps_red(ostream& os) const COLD;
    void print_nr_slide_jumps_red() const {
        print_nr_slide_jumps_red(cout);
    }
    void print_progress(ostream& os) const COLD;
    void print_progress() const {
        print_progress(cout);
    }
    void print_progress0(ostream& os) const COLD;
    void print_progress0() const {
        print_progress0(cout);
    }
    NOINLINE void svg_base_blue(Svg& svg);
    NOINLINE void svg_base_red(Svg& svg);
    NOINLINE void svg_edge_red(Svg& svg);
    NOINLINE void svg_shallow_red(Svg& svg);
    NOINLINE void svg_deep_red(Svg& svg);
    NOINLINE void svg_deepness(Svg& svg);
    NOINLINE void svg_parity(Svg& svg);
    NOINLINE void svg_nr_slide_jumps_red(Svg& svg);
    NOINLINE void svg_progress(Svg& svg);
    NOINLINE void svg_progress0(Svg& svg);
  private:
    BoardTable<Coords>  slide_targets_;
    BoardTable<Coords>  jumpees_;
    BoardTable<Coords>  jump_targets_;
    BoardTable<Nbits>   Ndistance_base_red_;
    BoardTable<uint8_t> base_blue_;
    BoardTable<uint8_t> base_red_;
    BoardTable<uint8_t> edge_red_;
    BoardTable<EdgeSlides> edge_slides_;
    BoardTable<uint8_t> deep_red_;
    BoardTable<Lines> lines_;
    BoardTable<Lines> lines_needed_;
    BoardTable<uint8_t> shallow_red_;
    BoardTable<uint8_t> deepness_;
    BoardTable<uint32_t> red_bit_;
    // For each red base position (indexed by bit number in red_bit_) the red
    // base positions that are one jump away
    array<uint32_t, 32> red_jumps_;
    uint32_t red_bits_deep_;
    BoardTable<uint8_t> nr_slide_jumps_red_;
    BoardTable< int8_t> progress_;
    BoardTable< int8_t> progress0_;
    BoardTable<Offsets> slide_jumps_red_;
#if !__BMI2__
    BoardTable<Parity> parity_;
#endif // !__BMI2__
    BoardTable<BoardTable<Norm>> distance_;
    ParityCount parity_count_;
    Norm   infinity_;
    Nbits Ninfinity_;
    uint min_nr_moves_;
    uint nr_deep_red_;
    bool slides_can_cancel_;
    Board start_;
    Army deep_red_base_;
};

extern Tables tables;

// Set of board positions.
// A jump changes x and y by 0 or 2, so it never changes whether x and y are odd.
// This splits the 16x16 area in 4 parts of 8x8 positions with no jumps between
// them. Each part is a 64 bit integer in which a jump is just a shift
//   Position (x,y) is bit y/2*8 + x/2 of part y%2*2 + x%2
//
// Without AVX2 there are no 32 byte integer instructions and gcc replaces them
// by very slow code. In that case use two vectors of 16 bytes: parts 0 and 1 (y
// is even) and parts 2 and 3 (y is odd)
class PosSet {
    friend class Jumpees;
    friend class BaseEntries;
    friend class BaseExits;
  public:
    inline PosSet(): vectors_{} {}
    // Copy per vector. Otherwise gcc can copy 2 vectors of 16 bytes as 1 vector of
    // 32 bytes, and reading that just after writing the parts is very slow
    inline PosSet(PosSet const& set) {
        for (uint i=0; i<NR; ++i) vectors_[i] = set.vectors_[i];
    }
    inline PosSet& operator=(PosSet const& set) {
        for (uint i=0; i<NR; ++i) vectors_[i] = set.vectors_[i];
        return *this;
    }
    // The positions of the set that have parity p
    inline PosSet with_parity(uint p) const {
        PosSet result;
        result.vectors_[p / (4/NR)][p % (4/NR)] = parts(p);
        return result;
    }
    // The set with only pos
    explicit inline PosSet(Coord const pos) {
        Vector const all = Vector{} + bit(pos);
        uint64_t const p = part(pos);
        for (uint i=0; i<NR; ++i)
            vectors_[i] = all & (PART[i] == p);
    }
    // The set of the positions in an army
    explicit PosSet(Army const& army);
    inline void set(Coord const pos) {
        vectors_[part(pos) / (4/NR)][part(pos) % (4/NR)] |= bit(pos);
    }
    inline bool get(Coord const pos) const { return parts(part(pos)) & bit(pos); }
    inline bool empty() const {
        return empty(NR == 2 ? vectors_[0] | vectors_[NR-1] : vectors_[0]);
    }
    inline PosSet operator|(PosSet const& set) const {
        PosSet result = *this;
        for (uint i=0; i<NR; ++i) result.vectors_[i] |= set.vectors_[i];
        return result;
    }
    inline PosSet operator&(PosSet const& set) const {
        PosSet result = *this;
        for (uint i=0; i<NR; ++i) result.vectors_[i] &= set.vectors_[i];
        return result;
    }
    inline PosSet operator^(PosSet const& set) const {
        PosSet result = *this;
        for (uint i=0; i<NR; ++i) result.vectors_[i] ^= set.vectors_[i];
        return result;
    }
    // Positions that are in this set but not in the other set
    inline PosSet operator-(PosSet const& set) const {
        PosSet result = *this;
        for (uint i=0; i<NR; ++i) result.vectors_[i] &= ~set.vectors_[i];
        return result;
    }
    inline uint count() const {
        return
            __builtin_popcountll(parts(0)) + __builtin_popcountll(parts(1)) +
            __builtin_popcountll(parts(2)) + __builtin_popcountll(parts(3));
    }
    // All positions with the same parity as a position in the set, also positions that are
    // not on the board
    inline PosSet parities() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = reinterpret_cast<Vector>(vectors_[i] != Vector{});
        return result;
    }
    // Number of positions with parity p
    inline uint count(uint p) const { return __builtin_popcountll(parts(p)); }
    inline uint64_t hash() const {
        uint64_t hash = 0;
        for (uint i=0; i<4; ++i) {
            hash = (hash ^ parts(i)) * UINT64_C(0x9e3779b97f4a7c15);
            hash ^= hash >> 32;
        }
        return hash;
    }
    // All lines that contain a position in this set
    inline Lines lines() const;
    // Call function(pos) for the positions in this set until one returns true.
    // Returns whether that happened
    template<class Function>
    inline bool any_of(Function function) const {
        for (uint i=0; i<4; ++i)
            for (uint64_t part = parts(i); part; part &= part-1) {
                uint const n = __builtin_ctzll(part);
                if (function(Coord{n % 8 * 2 + i % 2, n / 8 * 2 + i / 2})) return true;
            }
        return false;
    }

    // All positions with x and y swapped
    inline PosSet mirror() const {
        PosSet result;
        for (uint i=0; i<4; ++i) {
            // Parts 1 and 2 change places
            uint const from = i % 2 * 2 + i / 2;
            uint64_t part = parts(from);
            auto const swap = [&part](int shift, uint64_t mask) {
                uint64_t const changed = (part ^ part >> shift) & mask;
                part ^= changed ^ changed << shift;
            };
            swap( 7, UINT64_C(0x00aa00aa00aa00aa));
            swap(14, UINT64_C(0x0000cccc0000cccc));
            swap(28, UINT64_C(0x00000000f0f0f0f0));
            result.vectors_[i / (4/NR)][i % (4/NR)] = part;
        }
        return result;
    }
    // An arbitrary total order
    inline bool operator<(PosSet const& set) const {
        for (uint i=0; i<4; ++i)
            if (parts(i) != set.parts(i)) return parts(i) < set.parts(i);
        return false;
    }

    // All positions moved by 1. Positions that leave the 16x16 area are dropped,
    // but the result can contain positions outside a smaller board
    inline PosSet right() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) {
            // Even x to odd x keeps x/2, odd x to even x increases x/2
            Vector const other = other_x(vectors_[i]);
            result.vectors_[i] = (other + (other & X_EVEN)) & (NOT_LEFT | ~X_EVEN);
        }
        return result;
    }
    inline PosSet left() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) {
            // Odd x to even x keeps x/2, even x to odd x decreases x/2
            Vector const other = other_x(vectors_[i]);
            result.vectors_[i] = (other & X_EVEN) | (other >> 1 & (NOT_RIGHT & ~X_EVEN));
        }
        return result;
    }
    inline PosSet down() const {
        // Even y to odd y keeps y/2, odd y to even y increases y/2
        PosSet result;
#ifdef __AVX2__
        result.vectors_[0] = Vector(__builtin_shuffle(
            Bytes(vectors_[0]), Bytes{},
            Bytes{32, 16, 17, 18, 19, 20, 21, 22, 32, 24, 25, 26, 27, 28, 29, 30,
                   0,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, 13, 14, 15}));
#else
        result.vectors_[0] = row_down(vectors_[1]);
        result.vectors_[1] = vectors_[0];
#endif
        return result;
    }
    inline PosSet up() const {
        // Odd y to even y keeps y/2, even y to odd y decreases y/2
        PosSet result;
#ifdef __AVX2__
        result.vectors_[0] = Vector(__builtin_shuffle(
            Bytes(vectors_[0]), Bytes{},
            Bytes{16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31,
                   1,  2,  3,  4,  5,  6,  7, 32,  9, 10, 11, 12, 13, 14, 15, 32}));
#else
        result.vectors_[0] = vectors_[1];
        result.vectors_[1] = row_up(vectors_[0]);
#endif
        return result;
    }

    // All positions moved by 2. A position that leaves the 16x16 area to the
    // left or right comes back on the other side, so the caller must drop these
    inline PosSet right2() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = vectors_[i] + vectors_[i];
        return result;
    }
    inline PosSet left2() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = vectors_[i] >> 1;
        return result;
    }
    inline PosSet down2() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = row_down(vectors_[i]);
        return result;
    }
    inline PosSet up2() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = row_up(vectors_[i]);
        return result;
    }
    // Drop the positions that right2() or left2() can only reach by coming back on
    // the other side
    inline PosSet no_wrap_right() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = vectors_[i] & NOT_LEFT;
        return result;
    }
    inline PosSet no_wrap_left() const {
        PosSet result;
        for (uint i=0; i<NR; ++i) result.vectors_[i] = vectors_[i] & NOT_RIGHT;
        return result;
    }
  private:
    // All positions of a part except x/2 = 0 or x/2 = 7
    static uint64_t const NOT_LEFT_PART  = UINT64_C(0xfefefefefefefefe);
    static uint64_t const NOT_RIGHT_PART = UINT64_C(0x7f7f7f7f7f7f7f7f);
    static uint64_t const ALL_PART       = ~UINT64_C(0);

#ifdef __AVX2__
    static uint const NR = 1;
    using Vector = uint64_t __attribute__((__vector_size__(32)));
    using Bytes  = uint8_t  __attribute__((__vector_size__(32)));

    static constexpr Vector PART[NR] = {{0, 1, 2, 3}};
    static constexpr Vector X_EVEN = {ALL_PART, 0, ALL_PART, 0};
    static constexpr Vector NOT_LEFT  = {NOT_LEFT_PART,  NOT_LEFT_PART,  NOT_LEFT_PART,  NOT_LEFT_PART};
    static constexpr Vector NOT_RIGHT = {NOT_RIGHT_PART, NOT_RIGHT_PART, NOT_RIGHT_PART, NOT_RIGHT_PART};
    static inline Vector other_x(Vector const& v) {
        return __builtin_shuffle(v, Vector{1, 0, 3, 2});
    }
#else
    static uint const NR = 2;
    using Vector = uint64_t __attribute__((__vector_size__(16)));
    using Bytes  = uint8_t  __attribute__((__vector_size__(16)));

    static constexpr Vector PART[NR] = {{0, 1}, {2, 3}};
    static constexpr Vector X_EVEN = {ALL_PART, 0};
    static constexpr Vector NOT_LEFT  = {NOT_LEFT_PART,  NOT_LEFT_PART};
    static constexpr Vector NOT_RIGHT = {NOT_RIGHT_PART, NOT_RIGHT_PART};
    static inline Vector other_x(Vector const& v) {
        return __builtin_shuffle(v, Vector{1, 0});
    }
#endif
    static inline bool empty(Vector const& v) {
#ifdef __AVX2__
        return IS_ZERO(Align(v));
#else
        uint64_t any = 0;
        for (uint i=0; i<4/NR; ++i) any |= v[i];
        return !any;
#endif
    }
    // Change y/2 by 1
    static inline Vector row_down(Vector const& v) { return v << 8; }
    static inline Vector row_up  (Vector const& v) { return v >> 8; }

    inline uint64_t parts(uint i) const { return vectors_[i / (4/NR)][i % (4/NR)]; }
    static inline uint64_t part(Coord const pos) { return pos.y() % 2 * 2 + pos.x() % 2; }
    static inline uint64_t bit (Coord const pos) {
        return UINT64_C(1) << (pos.y() / 2 * 8 + pos.x() / 2);
    }
    // Bit n of the result tells if column n is used
    static inline Lines columns(uint64_t part) {
        part |= part >> 32;
        part |= part >> 16;
        part |= part >>  8;
        return part & 0xff;
    }
    // Bit n of the result tells if row n is used
    static inline Lines rows(uint64_t part) {
        part |= part >> 4;
        part |= part >> 2;
        part |= part >> 1;
        return (part & UINT64_C(0x0101010101010101)) * UINT64_C(0x0102040810204080) >> 56;
    }
    // Move bit n to bit 2*n
    static inline Lines spread(Lines lines) {
        lines = (lines | lines << 4) & 0x0f0f;
        lines = (lines | lines << 2) & 0x3333;
        return  (lines | lines << 1) & 0x5555;
    }

    Vector vectors_[NR];
};

Lines PosSet::lines() const {
    Lines lines =
        spread(columns(parts(0) | parts(2))) |
        spread(columns(parts(1) | parts(3))) << 1 |
        spread(rows(parts(0) | parts(1))) << LINES_ROW |
        spread(rows(parts(2) | parts(3))) << (LINES_ROW+1);
    if (RULES != 8) {
        // x+y = 2 * (x/2+y/2) + x%2+y%2
        uint64_t const even = parts(0), middle = parts(1) | parts(2), odd = parts(3);
        for (uint y=0; y<8; ++y) {
            lines |= spread(even   >> 8*y & 0xff) << (LINES_DIAGONAL + 2*y);
            lines |= spread(middle >> 8*y & 0xff) << (LINES_DIAGONAL + 2*y + 1);
            lines |= spread(odd    >> 8*y & 0xff) << (LINES_DIAGONAL + 2*y + 2);
        }
    }
    return lines;
}

// The jumpees on the board, prepared for looking up jumps
class Jumpees {
  public:
    explicit inline Jumpees(PosSet const& occupied);
    // Also allow the jumps over jumpees that land on one of the positions
    inline void add(Jumpees const& jumpees, PosSet const& positions);
    // All positions one jump away from a position in the set. The result can
    // contain positions outside the board
    inline PosSet jumps(PosSet const& set) const;
    // Extend a set with everything that can be reached by jumps that land on
    // positions in land
    inline PosSet reachable(PosSet set, PosSet const& land) const;
  private:
    // Jumps for one of the vectors of a set
    inline PosSet::Vector jumps(PosSet::Vector const& set, uint i) const;

    // The positions next to a jumpee in each direction
    PosSet right_, left_, down_, up_, up_right_, down_left_, down_right_, up_left_;
};

// The squares a red soldier may land on if red moves from the board with these
// armies, as far as options -w and -W restrict that
NOINLINE PosSet red_landings(Army const& blue, Army const& red) HOT;

// The lines (see Coord::lines()) of a group of soldiers
struct LineSum {
    // Lines with at least one and with at least two soldiers
    Lines once = 0, twice = 0;

    inline void add(Lines lines) {
        twice |= once & lines;
        once  |= lines;
    }
    // The lines of the group without the soldier with these lines
    inline Lines without(Lines lines) const { return twice | (once & ~lines); }
};

// All positions of the board and all positions of the red base
extern PosSet board_set, red_base_set;

// Finds the moves of the soldiers on one board
class MoveFinder {
  public:
    explicit MoveFinder(PosSet const& occupied);
    // The targets of a soldier. These include its own position if the soldier can
    // make a turn that leaves the board unchanged
    //   jump:  allowed targets of jumps
    //   slide: allowed targets of slides, all next to the soldier
    //   first: whether this is the first soldier of its army. Only that one passes,
    //          since a pass is the same turn for every soldier
    NOINLINE PosSet targets(Coord soldier, PosSet const& jump, PosSet const& slide, bool first) const HOT;
  private:
    PosSet empty_;
    Jumpees jumpees_;
};

// The moves of one blue army as far as they do not depend on the red army
struct BlueMoves {
    struct Soldier {
        // Targets that are not pruned. The red army can still block them
        PosSet jump, slide;
        // The targets that are so far from the red base that the distance to the
        // nearest red soldier decides if the move is pruned on game length
        PosSet far;
    };

    NOINLINE void start(Army const& army, int available_moves) HOT;

    PosSet blue;
    array<Soldier, MAX_ARMY> soldiers;
    // The lines with a blue soldier, and the lines on which the blue soldiers
    // outside the red base need a jumpee
    LineSum lines, needed;
    // How many soldiers of each parity are still missing on the red base
    ParityCount parity_count;
};

// Where a red soldier may move to according to options -u and -z
struct RedMoves {
    static void init() COLD;

    // Targets of slides are also in jump, and so is the position of the soldier
    PosSet jump, slide;
};
// Indexed by the position of the soldier
extern BoardTable<RedMoves> red_moves;

// Distances to one blue army. Includes the blue soldiers on the red base. By jumping
// over them red can get more than 1 closer to the other blue soldiers in one move
class BlueDistance {
  public:
    NOINLINE void start(Army const& blue) HOT;
    // From a position to the nearest blue soldier, in the form of Tables::Ndistance()
    inline Nbits operator[](Coord const pos) const { return distances_[pos]; }
  private:
    BoardTable<Nbits> distances_;
};

// Remembers the ids of red armies that one thread stored in an ArmySet. Moves on
// different boards often lead to the same red army, and a lookup here needs no lock
class RecentArmies {
  public:
    struct Entry {
        PosSet army;
        // 0 if the entry is not used
        ArmyId id = 0;
        // Result of cmp() for the army and its mirror image
        int symmetry;
    };
    inline RecentArmies(): entries_(SIZE) {}
    // The only entry that can contain the army. Can contain another army
    inline Entry& entry(PosSet const& army) { return entries_[army.hash() % SIZE]; }
  private:
    // 1 MB per thread
    static size_t const SIZE = 1 << 14;
    vector<Entry> entries_;
};

// Tests if red can provide the jumpees in time (see JumpeeCount) for one blue army
// and many red armies. Blue is to move and every remaining blue move must enter the
// red base. The result only depends on which of the lines that the blue soldiers
// need have no jumpee, so remember it for each combination of these lines
class JumpeeTest {
  public:
    void start(Army const& blue);
    //   lines_red: all lines with a red soldier
    inline bool possible(Lines lines_red);
  private:
    static uint const RESULT_BITS = 6;
    // Lines only uses the lower 63 bits
    static Lines const POSSIBLE = static_cast<Lines>(1) << 63;
    static_assert(LINES_DIAGONAL+MAX_X+MAX_Y-1 <= 63, "No bit left for the result");

    bool calculate(Lines missing) const;

    // Lines needed by the blue soldiers outside the red base that have no blue
    // jumpee
    Lines missing_;
    // lines_needed() of these soldiers
    array<Lines, MAX_ARMY> needed_;
    uint nr_needed_;
    // The lines without a jumpee, combined with POSSIBLE if the test succeeds.
    // 0 if not used
    array<Lines, 1 << RESULT_BITS> results_;
};

bool JumpeeTest::possible(Lines lines_red) {
    Lines const missing = missing_ & ~lines_red;
    if (!missing) return true;
    Lines& result = results_[missing * UINT64_C(0x9e3779b97f4a7c15) >> (64 - RESULT_BITS)];
    if ((result & ~POSSIBLE) != missing)
        result = calculate(missing) ? missing | POSSIBLE : missing;
    return result & POSSIBLE;
}

// A set of red armies: all armies that have a soldier on every position in sure
// and no soldiers outside possible. So sure is a subset of possible
struct RedArmies {
    PosSet sure, possible;
};

// A reason why blue cannot win in time with a certain blue army. It holds for
// every red army without soldiers on the positions in absent and with soldiers
// on all positions in present. Then trying the next moves is not needed.
// It is only used if every remaining blue move must enter the red base. Then the
// blue army decides how many moves are left, so the reason never becomes invalid
struct Reason {
    PosSet absent, present;

    inline bool holds(PosSet const& red) const {
        return ((red & absent) | (present - red)).empty();
    }
};

// The ways in which the soldiers of a blue army can enter the red base if every
// remaining blue move must take a soldier from outside the red base onto it
//
// Each soldier outside the red base then makes exactly one move. At the end the
// blue army must have the same number of soldiers of each parity as the red base
// has positions. Jumps keep the parity of a soldier, so a soldier can only change
// parity by a slide onto the red base, which is only possible from the red edge.
// A soldier on the red edge can therefore only make a move if slides of the other
// soldiers on the red edge can repair all parities that are still wrong after it.
// All other soldiers can only jump
//
// This holds for every way to finish the game, so it stays valid for the soldiers
// that are still outside after some of the others entered the red base
struct Enter {
    void set(PosSet const& blue);

    // Soldiers that may enter with jumps
    PosSet jump;
    // Soldiers that may enter with a slide
    PosSet slide;
    // Soldiers that may enter with a slide to a position with the given parity
    array<PosSet, 4> slide_to;
    // BaseExits::states() of the blue army
    array<uint, 4> state;
};

// Tells how many soldiers of one parity can enter the red base if every remaining blue
// move must take a soldier from outside the red base onto it
//
// Jumps keep the parity of a position. So soldiers that jump onto or off the red base
// only use positions of their own parity, which are the cells here. A blue soldier on a
// cell stays there, so it blocks all later jumps over the cells of this parity. If blue
// fills the cells at the border too early the cells behind them can never be filled
//
// A move of red that leaves a cell can be followed by other moves before blue fills a
// cell. But there are only as many blue moves left as cells to fill, and red needs a
// move for each cell it is still on. So the number of empty cells is limited
class BaseEntries {
  public:
    // Result of most() if blue can never fill all cells
    static uint const NEVER = 255;

    void init(PosSet const& board, PosSet const& base);
    // The largest number of blue soldiers that can enter on positions of this parity
    // such that the remaining cells can still be filled after that
    //   parity: of the cells
    //   spare:  maximum number of empty cells just before a red move
    //   filled: positions of the red base with a blue soldier
    //   red:    all red soldiers
    inline uint most(uint parity, uint spare, PosSet const& filled, PosSet const& red) const;
  private:
    // There are only tables for parities with at most MAX_CELLS cells and for spare
    // below MAX_SPARE. most() gives no limit for the others
    static uint const MAX_CELLS = 10;
    static uint const MAX_SPARE = 3;

    struct Cells {
        uint nr;
        // Number of values of spare that have a table
        uint nr_spare;
        // Each cell as a bit in the part of a PosSet for this parity
        array<uint64_t, MAX_CELLS> bit;
        // The result for each state. A state is a number in base 3 with one digit per
        // cell: 0 for a red soldier, 1 for empty and 2 for a blue soldier. So each
        // move leads to a higher number
        array<vector<uint8_t>, MAX_SPARE> most;
    };
    array<Cells, 4> cells_;
};

extern BaseEntries base_entries;

// Looks up a value for each combination of a few bits of a 64 bit word. Multiplying the
// selected bits by a suitable factor moves a different number to the highest bits for each
// combination
class BitTable {
  public:
    // Returns the value for a combination of the bits in mask
    using Value = function<uint(uint64_t bits)>;
    void init(uint64_t mask, Value const& value) COLD;
    // The value for the bits of the word that are in the mask
    inline uint operator[](uint64_t word) const { return values_[(word & mask_) * factor_ >> shift_]; }
  private:
    uint64_t mask_ = 0, factor_ = 0;
    uint shift_ = 0;
    vector<uint16_t> values_;
};

// Tests if the red base can still be emptied by red and filled by blue if every
// remaining blue move must take a soldier from outside the red base onto it
//
// Each red soldier on the red base needs one of the remaining red moves to leave it. The
// other red moves are spare. Blue fills one position of the red base per move and never
// leaves one. So before each red move the number of empty positions of the red base is the
// number of spare red moves that are left, and that is often only 1
//
// A red soldier outside the red base can only move with a spare red move. Until then it
// closes its position for all other soldiers. Without such a move blue can only enter a
// position of the red base (a cell) by a jump from a position outside that has no red
// soldier, by a slide, or through other empty cells of the same parity
//
// The cells of each parity are looked at separately. Everything that is not known is
// decided in favor of blue: all jumpees are there, red can leave every cell, and after the
// first move of a red soldier outside the red base no position outside is closed any more
class BaseExits {
  public:
    BaseExits() = default;
    ~BaseExits();
    void init(PosSet const& board, PosSet const& base);
    // For each parity the number of the state of the red base with these blue soldiers and
    // no red soldiers. 0 for a parity that is not tested
    array<uint, 4> states(PosSet const& blue) const HOT;
    // Whether the red base can still be filled
    //   enter: for this blue army
    //   spare: number of spare red moves that are left
    NOINLINE bool possible(Enter const& enter, PosSet const& red, uint spare) const HOT;
  private:
    // Parities with more cells and boards with more spare moves are not tested
    static uint const MAX_CELLS = 10;
    static uint const MAX_SPARE = 3;

    // For each state the smallest number of spare moves with which all cells can be
    // filled, MAX_SPARE+1 if it is higher. A state is a number in base 3 with one digit
    // per cell: 0 for a red soldier, 1 for empty and 2 for a blue soldier
    using Needed = vector<uint8_t>;
    struct Cells {
        // The first nr_border cells can be reached from outside with a jump or slide
        uint nr = 0, nr_border = 0;
        // Each cell as a bit in the part of a PosSet for this parity
        array<uint64_t, MAX_CELLS> bit;
        // For the red soldiers on the cells of a board: what they subtract from the
        // number of the state without soldiers. A blue soldier adds the same
        BitTable state;
        uint state_empty;
        // For the red soldiers outside the red base: a bit for each border cell that can
        // be reached with a jump from a position outside without a red soldier
        BitTable enter;
        // The positions outside the red base from which a slide can reach each cell
        array<PosSet, MAX_CELLS> beside;
        // The cells that can be reached from each cell with one jump
        array<uint, MAX_CELLS> near;
        // The result for each combination of border cells that can be entered directly
        // from outside. Calculated when it is first needed
        mutable vector<atomic<Needed const*>> needed;
        // The same if all border cells can be entered
        uint8_t const* open;
    };
    Needed const& needed(Cells const& cells, uint enter) const;
    // The result for a board where red soldiers close some of the border cells for jumps
    //   sliders: blue soldiers that may enter with a slide to this parity
    //   in:      the border cells that can be entered with a jump from outside
    uint8_t const* needed_closed(Cells const& cells, PosSet const& sliders, uint in) const;
    // Tries all orders in which blue can fill the cells and red can leave them
    Needed const* calculate(Cells const& cells, uint enter) const COLD;

    array<Cells, 4> cells_;
};

extern BaseExits base_exits;

// The most recently used reasons for one blue army with or without a spare move
// (see NextEntry)
class Reasons {
  public:
    // Forget everything and start with a new blue army
    //   id: a number that is different for each call
    void start(PosSet const& blue, bool spare_move, uint64_t id) COLD;
    inline PosSet const& blue() const { return blue_; }
    // Only valid without a spare move
    inline Enter const& enter() const { return enter_; }
    inline bool spare_move() const { return spare_move_; }

    // A number for the blue army after a move of one soldier. A soldier that enters
    // the red base is only taken away, and then to is the same as from. If blue
    // passes from and to are also the same. It is never 0, and different for all
    // combinations of blue army, spare, from and to
    //   spare: whether this is the spare move
    inline uint64_t key(bool spare, Coord from, Coord to) const {
        return id_ << 17 | static_cast<uint64_t>(spare) << 16 | from._pos() << 8 | to._pos();
    }
    // The lines that the soldiers outside the red base need and that have no jumpee
    //   lines_red: all lines with a red soldier
    inline Lines missing(Lines lines_red) const {
        return needed_.once & ~(lines_red | lines_.once);
    }
    // The same after the soldier on position from entered the red base, not counting
    // that soldier as a jumpee
    inline Lines missing_without(Coord from, Lines lines_red) const {
        return needed_.without(from.lines_needed()) & ~(lines_red | lines_.without(from.lines()));
    }
    // The same after a soldier moved between two positions that are both on or both
    // outside the red base
    inline Lines missing_moved(Coord from, Coord to, Lines lines_red) const {
        Lines needed = needed_.without(from.lines_needed());
        if (!to.base_red()) needed |= to.lines_needed();
        return needed & ~(lines_red | lines_.without(from.lines()) | to.lines());
    }

    // Whether blue cannot win against this red army for a known reason
    bool explains(PosSet const& red) HOT;
    // Blue cannot win against this red army. This was found by looking at
    // nr_positions positions. Returns true if it is time to look for a reason
    bool failed(PosSet const& red, uint64_t nr_positions);
    void add(Reason const& reason);
    // Subtract the price of a search for a reason that looked at nr_positions
    // positions
    inline void pay(uint nr_positions) { credit_ -= static_cast<int64_t>(PRICE) * nr_positions; }

    // Reasons that already hold before red moves
    struct Holding {
        // Returns which of the positions in from are worth trying as the start of a
        // red move to position to
        inline PosSet sources(PosSet from, Coord to) const {
            for (uint i=0; i<nr; ++i)
                if (!reasons[i].absent.get(to)) from = from & reasons[i].present;
            return from;
        }
        uint nr = 0;
        array<Reason, 8> reasons;
    };
    // Red is to move. A reason that holds before the move also holds after the
    // move, unless red moves to one of its absent positions or away from one of
    // its present positions. Drop the targets that are useless because of that
    void restrict_targets(PosSet const& red, PosSet& targets, Holding& holding) HOT;

    // All positions on the board, first the ones that differ most between the red
    // armies seen. Returns the number of positions
    using Order = array<Coord, MAX_X*MAX_Y>;
    uint order(Order& positions) const COLD;
  private:
    static uint const NR_REASONS = 100;
    // Number of red armies used to decide the order of the positions
    static uint const SEEN_MIN = 16, SEEN_MAX = 256;
    // Only look for a reason if that costs at most 1/PRICE of the work already
    // done for this blue army
    static uint const PRICE = 10;

    void to_front(uint i);

    PosSet blue_;
    Enter enter_;
    bool spare_move_;
    uint64_t id_;
    // The lines of the blue soldiers
    LineSum lines_;
    // The lines needed by the blue soldiers outside the red base
    LineSum needed_;
    // Work done for this blue army minus the price of all searches for a reason.
    // There is no new search while this is negative
    int64_t credit_;
    uint seen_, size_;
    // How often a red soldier was seen on each position
    array<uint16_t, MAX_X*MAX_Y> count_;
    // Most recently used first
    array<Reason, NR_REASONS> reasons_;
};

// The reasons one thread remembers, organized like a processor cache. The hash of
// a blue army selects a group of WAYS places. A new blue army takes the place in
// its group that was not used for the longest time
class ReasonCache {
    struct Place {
        Reasons reasons;
        uint claims = 0;
    };
  public:
    // Claims the reasons for a blue army as long as it exists. The place in the
    // cache is not given to another blue army during that time
    class Claim {
      public:
        inline Claim(ReasonCache& cache, PosSet const& blue, bool spare_move):
            place_{cache.find(blue, spare_move)} { ++place_.claims; }
        inline ~Claim() { --place_.claims; }
        Claim(Claim const&) = delete;
        Claim& operator=(Claim const&) = delete;
        inline Reasons* operator->() const { return &place_.reasons; }
        inline Reasons& operator*()  const { return place_.reasons; }
      private:
        Place& place_;
    };
  private:
    static uint const GROUP_BITS = 6;
    static uint const WAYS = 8;

    // The hashes of a group fill one cache line
    struct alignas(64) Group {
        // 0 for a place that was never used
        array<uint64_t, WAYS> hash;
        array<uint64_t, WAYS> last_use;
    };

    Place& find(PosSet const& blue, bool spare_move) HOT;

    // The number of blue armies so far. It is used to give each of them a different
    // number. The places keep their blue armies when another thread continues with
    // this cache, so the count must continue too
    uint64_t nr_started_ = 0;
    uint64_t now_ = 0;
    array<Group, 1 << GROUP_BITS> groups_{};
    array<array<Place, WAYS>, 1 << GROUP_BITS> places_;
};

// Looks a few moves ahead when every remaining blue move must take a blue
// soldier from outside the red base onto it. In that case a red move is only of
// use if it provides a jumpee that is needed right now and if some blue soldier
// can enter the red base on the next move. There are very few such red moves
//
// Blue has a spare move if exactly one of the remaining blue moves does not have
// to take a soldier from outside the red base onto it. After that move every
// remaining blue move must do so
//
// If a test returns false the game cannot be won in time. If it returns true
// nothing is known
class NextEntry {
    friend class ParityDeadline;
    friend class BaseExits;
    friend struct BlueMoves;
    // Number of moves to look ahead after the next one if blue makes the next move.
    // After a blue move red_to_move() does not look further than the next red move. That
    // does not pay, because blue_to_move() looks further ahead for each red move that is
    // made
    static int const DEPTH_BLUE = 4;
    // Number of moves to look ahead after the spare move and the next red move
    static int const DEPTH_SPARE = 3;
  public:
    // Maximum number of blue armies whose reasons are in use at the same time: the
    // one blue starts with and one for each red move that is tried
    static uint const NR_CLAIMS_MAX = 1 + DEPTH_BLUE/2;
    static_assert(DEPTH_SPARE < DEPTH_BLUE, "NR_CLAIMS_MAX is too low for DEPTH_SPARE");

    // Must be called after setting up tables
    void init() COLD;
    // Red is to move. Every blue move must bring a soldier onto the red base
    NOINLINE bool red_to_move(PosSet const& blue, PosSet const& red) const HOT;
    // Red is to move and blue has one spare move. A blue soldier must enter the red
    // base with one of the next two blue moves. Returns false if red cannot provide
    // the jumpees for that in time
    NOINLINE bool red_to_move_spare(PosSet const& blue, PosSet const& red) const HOT;

    // A position from which many red moves are tried
    struct Source {
        inline Source() {}
        Source(Army const& blue, Army const& red, bool spare_move) HOT;

        PosSet blue, red;
        // The blue army or its mirror image
        PosSet unique_blue;
        // Whether blue has a spare move
        bool spare_move;
        // A number for the combination of unique_blue and spare_move. Only valid in
        // the thread that made it
        uint64_t blue_id;
        // Whether unique_blue is the mirror image
        bool mirrored;
        // Where the current thread remembers results of blue_to_move()
        PosSet* cached_red;
        uint64_t* cached_result;
    };
    // The red army after a move
    struct Moved {
        // Mirrored if the blue army in the source is
        PosSet red;
        uint64_t hash;
    };
    // Prepare for blue_to_move() after a red soldier moved from position from to
    // position to. This already asks the processor to load the remembered result.
    // Preparing all moves of a soldier before testing them gives it time to do so
    inline Moved prepare(Source const& source, Coord from, Coord to) const;
    // Red is to move. The game can only be won in time if red moves to one of
    // the returned positions (or passes if the result contains a red position)
    NOINLINE PosSet red_targets(Source const& source) const HOT;
    // Blue is to move after a red move
    NOINLINE bool blue_to_move(Source const& source, Moved const& moved) const HOT;
  private:
    // Each thread remembers 2^CACHE_BITS results of blue_to_move(), 40 bytes each
    static uint const CACHE_BITS = 18;

    // Number of moves to look ahead when searching for a reason. More moves find more
    // reasons, but these reasons are too expensive
    static int const DEPTH_REASON = 0;
    // Maximum number of positions to look at for one test during that search
    static uint const REASON_POSITIONS = 200;

    // The spare moves a blue army can use without losing. They only depend on the
    // blue army, so some of them may be impossible on a board with a red army
    struct SpareMoves {
        struct Soldier {
            Coord pos;
            // The set with only pos
            PosSet from;
            // Positions that can be reached by a slide, and all others
            PosSet slides, jumps;
        };
        uint nr = 0;
        array<Soldier, MAX_ARMY> soldiers;
        // Whether blue can also use the spare move to pass
        bool pass;
    };

    // Answers of enter_after_spare() for one blue army. That function never changes
    // from true to false if red gets more soldiers, so one answer holds for many red
    // armies
    struct SpareAnswers {
        static uint const SIZE = 24;
        // The number of times an answer must be calculated before the first set is
        // added. After each addition it takes one more
        static uint const DELAY = 40;

        PosSet blue;
        SpareMoves moves;
        // The answer is false for every red army that is a subset of one of these
        array<PosSet, SIZE> lost;
        // The answer is true for every red army that contains one of these
        array<PosSet, SIZE> open;
        uint nr_lost, nr_open;
        // Number of sets added, and of answers calculated since the last addition
        uint nr_added, nr_calculated;
    };
    // Each thread remembers the answers for 2^ANSWERS_BITS blue armies
    static uint const ANSWERS_BITS = 13;

    // What the next red move must achieve
    struct Goal {
        // The move must go to one of these positions
        PosSet targets;
        // Whether red must move to one of the targets even if a blue soldier can
        // already enter the red base
        bool urgent;
    };
    // Each thread remembers 2^GOAL_BITS results of goal()
    static uint const GOAL_BITS = 10;

    // All positions one jump away from a position in the set
    inline PosSet jumps(PosSet const& set, Jumpees const& jumpees) const;
    // All positions one slide away from a position in the set
    inline PosSet slides(PosSet const& set) const;
    // Extend a set with everything that can be reached by jumps that land on
    // positions in land
    inline PosSet reachable(PosSet const& set, Jumpees const& jumpees, PosSet const& land) const;
    // All positions that are connected to a position in the set by a soldier on one
    // of the positions in extra. For a set that is closed under jumps over the other
    // soldiers this covers any number of jumps over the soldier on that extra
    // position, with other jumps in between
    //   jumpees: the jumpees for extra
    inline PosSet connected(PosSet const& set, PosSet const& extra, Jumpees const& jumpees) const;
    // All positions where a jumpee allows a jump from one set to the other
    inline PosSet connections(PosSet const& from, PosSet const& to) const;

    // Red is to move and the blue soldiers in outside still have to enter the
    // red base. lines are the lines with a jumpee, empty the empty positions
    inline Goal goal(PosSet const& outside, Lines lines, PosSet const& empty) const ALWAYS_INLINE {
        Lines const missing = needed_ & ~lines;
        return missing ? find_goal(outside, missing, empty) : Goal{empty, false};
    }
    // The same for the lines without a jumpee that some soldier may need
    Goal find_goal(PosSet const& outside, Lines lines_missing, PosSet const& empty) const;
    // The same using remembered results. Besides empty the result only depends on the
    // blue army and on the missing lines
    //   blue_key: a number for the blue army (see Reasons::key())
    //   missing:  the lines the soldiers in outside need and that have no jumpee
    Goal goal(uint64_t blue_key, PosSet const& outside, Lines missing, PosSet const& empty) const;
    // Restrict goal.targets such that a blue soldier can enter after the red move.
    // Returns the blue soldiers that can enter without that move. Red soldiers on the red
    // base don't stop them, because such a soldier can leave with the red move
    //   blue:     positions a blue soldier cannot use
    PosSet allow_entry(Goal& goal, Enter const& enter, PosSet const& outside, PosSet const& blue, Jumpees const& jumpees) const;
    // Restrict goal.targets such that a blue soldier can enter after the red move,
    // and to positions red can reach if red must move to a target. Returns false if
    // no target is left
    //   movers: the red soldiers that may move
    inline bool restrict_goal(Goal& goal, Enter const& enter, PosSet const& outside, PosSet const& blue,
                              PosSet const& movers, Jumpees const& jumpees, PosSet const& empty) const;
    // Which red moves can open a way into the red base
    struct WayIn {
        // Every red soldier that may move can go to one of these positions
        PosSet connect;
        // Only these red soldiers can go to any other position
        PosSet blockers;
    };
    // If no blue soldier in outside can enter the red base yet, find the red moves
    // that can change that, and restrict goal.targets if a move must go to
    // connect. Otherwise all red moves are allowed
    //   movers: the red soldiers that may move
    //   sure:   the positions that certainly have a red soldier
    inline WayIn open_way_in(Goal& goal, PosSet const& outside, PosSet const& movers, PosSet const& sure,
                             Jumpees const& jumpees, PosSet const& empty) const;

    // Each thread remembers 2^ENTER_BITS results of find_enter()
    static uint const ENTER_BITS = 12;
    // How the soldiers of this blue army can enter the red base. The result is only
    // valid until the next call
    static Enter const& find_enter(PosSet const& blue);
    // The soldiers that can slide onto one of the holes in the red base
    inline PosSet slides_onto(Enter const& enter, PosSet const& holes) const;
    PosSet find_slides_onto(Enter const& enter, PosSet const& holes) const;
    // The soldiers that can enter the red base with the next blue move
    // The result can include soldiers that are already on the red base
    //   sources: the holes in the red base and all positions from which they can be
    //            reached by jumps
    inline PosSet able_to_enter(Enter const& enter, PosSet const& sources, PosSet const& holes, Jumpees const& jumpees) const;
    // The holes in the red base this soldier can reach with the next blue move
    inline PosSet entry_holes(Enter const& enter, PosSet const& soldier, PosSet const& holes, Jumpees const& jumpees, PosSet const& empty) const;

    // Test if red can still provide the jumpees in time. Every remaining blue move
    // must take a blue soldier from outside the red base onto it, and each red move
    // adds at most one jumpee. So a blue soldier that enters after m red moves can
    // jump over at most m positions that are neither occupied yet nor on the red
    // base. Returns false if too few soldiers can enter early enough
    //   red:       all positions where a red soldier may be
    //   nr:        number of blue soldiers outside the red base
    //   red_moves: number of red moves before the next blue move (0 or 1)
    bool jumpees_in_time(Enter const& enter, PosSet const& blue, PosSet const& red, uint nr, uint red_moves) const;

    // Test if enough soldiers can enter early enough when blue is to move. This is
    // jumpees_in_time() with two more limits:
    // - The number of soldiers of one parity that can enter (see BaseEntries)
    // - If red is on all holes of a parity one of the red moves must leave such a hole
    //   before a soldier with that parity can jump onto it. A red soldier that jumps
    //   keeps its parity, and a soldier never jumps over positions of its own parity. So
    //   that move only provides a jumpee if it is a slide to a position next to the base
    NOINLINE bool entries_in_time(Enter const& enter, PosSet const& blue, PosSet const& red) const;
    // Largest number of holes that red must leave for the soldiers of one parity at which
    // others_in_time() still looks at that parity. With more red moves than this there
    // are nearly always enough jumpees for another soldier
    static uint const OTHERS_MOVES = 3;
    // Test if another soldier can enter before the soldiers of one parity are used up
    //
    // Take a parity with red soldiers on all its holes before a red move. As long as only
    // soldiers of this parity enter, each red move must leave one of these holes, and
    // blue fills that same hole. So no other red soldier moves, and these red moves only
    // provide jumpees on positions of this parity or next to the red base. Blue can do
    // this a limited number of times (see BaseEntries). Before the next blue move red
    // can move any soldier, but then a soldier with another parity must enter
    //   red_moves: number of red moves before the next blue move (0 or 1)
    NOINLINE bool others_in_time(Enter const& enter, PosSet const& blue, PosSet const& red, uint red_moves) const;
    // The part of others_in_time() for one parity that most boards do not need
    //   nr_moves: number of red moves that must leave a hole of this parity
    //   any_move: whether red also has a move with any soldier before another soldier
    //             must enter
    //   before:   positions from which a soldier with an open hole can jump onto the red
    //             base with the jumpees that are there. Only used if any_move is set
    //   after:    the same, but also with the jumpee from one move of any red soldier
    NOINLINE bool other_enters(uint parity, PosSet const& blue, PosSet const& red, uint nr_moves, bool any_move,
                               PosSet before, PosSet after) const;

    // Test if the game can still be won in time when red or blue is to move
    //   nr:          number of blue soldiers outside the red base
    //   red_on_base: number of red soldiers on the red base
    //   work:        what the thread needs during the look-ahead
    //   reasons:     the reasons for this blue army
    struct Work {
        ReasonCache& reasons;
        // Number of positions looked at
        uint64_t nr_positions = 0;
    };
    bool red_possible (Work& work, PosSet const& blue, PosSet const& red, Goal goal, uint nr, uint red_on_base, int depth) const;
    bool blue_possible(Work& work, Reasons const& reasons, PosSet const& blue, PosSet const& red,            uint nr, uint red_on_base, int depth) const;

    // The same test when blue is to move and has a spare move
    bool spare_possible(Work& work, Reasons const& reasons, PosSet const& blue, PosSet const& red,           uint nr, uint red_on_base, int depth) const;

    // The same tests for a set of red armies. They return true if they would
    // return true for any of these armies. They can also return true if that is
    // not the case
    //   budget: number of positions that may still be looked at. If there are no
    //           more the result is true
    bool red_possible (PosSet const& blue, RedArmies const& red, Goal goal, uint nr, int depth, uint& budget) const;
    bool blue_possible(Enter const& enter, PosSet const& blue, RedArmies const& red, uint nr, int depth, uint& budget) const;
    bool spare_possible(PosSet const& blue, RedArmies const& red,           uint nr, int depth, uint& budget) const;
    // blue_possible() or spare_possible() for the blue army of these reasons
    bool blue_possible(Reasons const& reasons, RedArmies const& red,        uint nr, int depth, uint& budget) const;

    // Whether a blue soldier in outside can enter one of the holes
    bool can_enter(PosSet const& outside, PosSet const& holes, PosSet const& empty, Jumpees const& jumpees) const;
    // The spare moves of the blue army the current thread is working on
    static inline SpareMoves& spare_moves();
    void find_spare_moves(PosSet const& blue, SpareMoves& moves) const;
    // Which spare moves are worth trying
    struct UsefulSpare {
        // The end positions for soldiers that start outside the red base. Moves by
        // soldiers on the red base are always worth trying
        PosSet to;
        bool pass;
    };
    // Blue is to move and no blue soldier can enter the red base yet. After a spare
    // move that is not useful no blue soldier can enter with the next blue move
    // either, whatever red does in between
    UsefulSpare useful_spare(PosSet const& blue, PosSet const& red, Jumpees const& jumpees) const HOT;
    // Call test(blue army after the move, from, to) for each useful spare move until
    // one returns true. from and to are the same if blue passes. Returns whether that
    // happened
    template<class Test>
    inline bool any_spare_move(PosSet const& blue, PosSet const& empty, Jumpees const& jumpees, UsefulSpare const& useful, Test test) const;

    // Whether a blue soldier can enter after one red move, or after a red move, one
    // of the spare moves and another red move. Can also return true if that is not
    // the case. Red soldiers never block anything here, so a red army with more
    // soldiers is at least as good for blue
    bool enter_after_spare(SpareMoves const& moves, PosSet const& blue, PosSet const& red) const HOT;
    SpareAnswers& spare_answers(PosSet const& blue) const;
    // Add a set to answers that covers red and as many other red armies as possible
    void remember(SpareAnswers& answers, PosSet const& red, bool possible) const COLD;
    // Add as many of the positions from begin to end to red as possible while
    // enter_after_spare() stays false. Tries them together, and if that fails each half
    void extend(SpareAnswers const& answers, PosSet& red, Coord const* begin, Coord const* end) const COLD;

    // Blue is to move and cannot win against red. Remember that, and look for the
    // reason if that is worth it
    //   nr_positions: number of positions looked at to find out
    void failed(Reasons& reasons, PosSet const& red, uint nr, uint64_t nr_positions) const;
    // Make red as large as possible while blue_possible() stays false. Tries the
    // positions from begin to end together, and if that fails each half
    void extend(Reasons const& reasons, RedArmies& red, Coord const* begin, Coord const* end,
                uint nr, int depth, uint& nr_positions) const COLD;

    // The reasons remembered by the current thread
    static ReasonCache& reason_cache();

    PosSet board_;
    PosSet red_base_;
    array<PosSet, MAX_X>         column_;
    array<PosSet, MAX_Y>         row_;
    array<PosSet, MAX_X+MAX_Y-1> diagonal_;
    // All lines that some soldier must cross, and for each line the positions of
    // the soldiers that must cross it
    Lines needed_;
    array<PosSet, LINES_DIAGONAL+MAX_X+MAX_Y-1> needed_by_;
};

uint BaseEntries::most(uint parity, uint spare, PosSet const& filled, PosSet const& red) const {
    Cells const& cells = cells_[parity];
    if (spare >= cells.nr_spare) return cells.nr;
    uint64_t const filled_cells = filled.parts(parity);
    uint64_t const red_cells    = red.parts(parity);
    uint state = 0;
    for (uint i=cells.nr; i-- > 0;) {
        uint64_t const bit = cells.bit[i];
        state = 3*state + (filled_cells & bit ? 2 : (red_cells & bit) == 0);
    }
    return cells.most[spare][state];
}

NextEntry::Moved NextEntry::prepare(Source const& source, Coord from, Coord to) const {
    PosSet const red = (source.red - PosSet{from}) | PosSet{to};
    Moved moved;
    moved.red  = source.mirrored ? red.mirror() : red;
    moved.hash = moved.red.hash();
    size_t const index = moved.hash >> (64 - CACHE_BITS);
    __builtin_prefetch(&source.cached_result[index]);
    __builtin_prefetch(&source.cached_red[index]);
    return moved;
}

extern NextEntry next_entry;

// Prunes boards where blue soldiers of most parities enter the red base too late.
//
// Red is to move, and each of the remaining blue moves must bring a soldier from
// outside the red base onto it. The soldiers outside are divided in two groups:
//   early: the soldiers of the parity with the fewest soldiers outside, and all
//          soldiers that must enter with a slide
//   late:  all others. They enter with jumps, so they keep their parity
// Each blue move enters a soldier, so at most early+1 red moves from here a late
// soldier must have entered, and until then only early soldiers enter. The class
// tries all red moves up to that deadline. If no late soldier can enter in time blue
// cannot win
//
// A board that results from a red move is tested in the same way, with one red move
// less until the deadline. So a board without a future is not stored
//
// Everything that is simplified makes it easier for blue:
// - It is not recorded which early soldiers have entered. All of them stay jumpees
//   until the last red move before the deadline, and they never block a landing
// - All positions of the red base are jumpees
// - Once a red soldier left a position of the red base that is not tracked, all such
//   positions of that parity are empty and can still be left by a red soldier
//
// A red soldier on the red base needs a move to leave it. Spare red moves are the
// moves that remain if each of these soldiers uses one
class ParityDeadline {
  public:
    ParityDeadline();
    // Prepare for boards with this blue army
    //   nr_boards: number of boards with this blue army
    void start(Army const& blue, int available_moves, size_t nr_boards);
    // Whether boards with this blue army can be tested
    inline bool active() const { return active_; }
    // Red is to move. Whether a late soldier can enter in time
    //   mirrored: whether red must be mirrored to belong to the blue army
    bool possible_before(Army const& red, bool mirrored);
    // Whether a late soldier can enter in time after red moves a soldier
    //   red:      the red army before the move
    //   mirrored: whether red, from and to must be mirrored to belong to the blue army
    bool possible_after(Army const& red, Coord from, Coord to, bool mirrored);

  private:
    // Most red moves until the deadline. The time grows quickly with this number
    static uint const MAX_RED_MOVES = 4;
    // If fewer soldiers are outside the red base the tests cost more time than they
    // save, because few sets follow and the red moves of a board take little time
    static uint const MIN_OUTSIDE = 12;
    // If late soldiers miss fewer jumpees the test seldom saves enough time
    static uint const MIN_MISSING = 3;
    // Give up, and keep the board, after this many positions
    static uint const MAX_POSITIONS = 200000;
    static uint const CACHE_BITS = 20;

    struct State {
        // Red soldiers outside the red base and on tracked positions
        PosSet red;
        // Bit p: there is an empty position of parity p that is not an early hole
        uint8_t open;
        // Red moves until the deadline
        uint8_t left;
        // Spare red moves
        int8_t spare;
        // Whether a slide of an early soldier is still to come
        bool slide;
    };
    // More spare moves never hurt. So one result covers all numbers of spare moves
    struct Result {
        // Red soldiers of the state, without the alignment of a PosSet
        array<char, sizeof(PosSet)> red;
        // All other parts of the state except the spare moves
        uint32_t key;
        // Number of the blue army, 0 if this place is free
        uint32_t army;
        // Blue cannot enter a late soldier in time with at most this many spare moves
        int8_t fails;
        // Blue can do that with at least this many spare moves
        int8_t works;
    };

    //   moved: red moves since the blue army was prepared, 0 or 1
    bool possible(PosSet const& red, uint moved);
    // Red has just moved. Whether blue can enter a late soldier in time
    bool blue_possible(State const& state) HOT;
    // Red is to move. Whether blue can enter a late soldier in time
    bool red_possible(State const& state) HOT;
    // Extend a set that is closed under jumps with everything one more jumpee can add
    inline PosSet widen(PosSet const& set, Jumpees const& jumpees) const;
    // Early holes with a red soldier. Each of them needs a red move before the deadline
    inline uint red_on_early(State const& state) const {
        return (state.red & early_holes_).count();
    }
    // The positions of the red base that are not tracked and have a red soldier,
    // as far as known
    inline PosSet closed(State const& state) const;

    vector<Result> results_;
    // Only the first 2**(64-shift_) places of results_ are used. That number depends
    // on the number of boards, so that the results for few boards fit in the
    // processor cache
    uint shift_;
    uint32_t army_ = 0;
    bool active_ = false;
    uint red_moves_;
    uint left_;
    uint nr_positions_;

    // Jumpees on all positions
    Jumpees everywhere_;
    Enter enter_;
    PosSet early_, early_jump_, late_;
    // Positions without a blue soldier that is on the red base or late
    PosSet land_;
    // Positions of the red base without a blue soldier, for early and late soldiers
    PosSet early_holes_, late_holes_;
    // Holes where the presence of a red soldier is recorded exactly
    PosSet tracked_;
    // Holes per parity that are not tracked
    array<PosSet, 4> others_;
    // Bit p: there are late soldiers with parity p
    uint late_parities_;
    // Exactly one soldier slides, and the slide does not end in an early hole
    bool slide_to_late_;
};

// Lets a standard container use memory that is counted in the memory statistics
template<class T>
struct CountedAllocator {
    using value_type = T;

    CountedAllocator() = default;
    template<class U>
    CountedAllocator(CountedAllocator<U> const&) {}
    T* allocate(size_t n) { return mallocate<T>(n); }
    void deallocate(T* ptr, size_t n) { demallocate(ptr, n); }

    friend bool operator==(CountedAllocator const&, CountedAllocator const&) { return true;  }
    friend bool operator!=(CountedAllocator const&, CountedAllocator const&) { return false; }
};
template<class T>
using CountedVector = vector<T, CountedAllocator<T>>;

// Hashes an army as the sum of one number per soldier, so that the hash without
// one soldier or with one soldier on another position follows by one subtraction
// or addition
class SumHash {
  public:
    void init();
    inline uint64_t operator()(Coord const pos) const { return numbers_[pos]; }
    inline uint64_t operator()(Coord const* army) const {
        uint64_t hash = 0;
        for (uint i=0; i<ARMY; ++i) hash += numbers_[army[i]];
        return hash;
    }
    // The hash of the mirror image of the army
    inline uint64_t mirrored(Coord const* army) const {
        uint64_t hash = 0;
        for (uint i=0; i<ARMY; ++i) hash += numbers_[army[i].symmetric()];
        return hash;
    }
  private:
    BoardTable<uint64_t> numbers_;
};

// A set of armies. An army that was not added is sometimes found too, because the
// set only stores a part of the hash
class ArmyFilter {
  public:
    void init(SumHash const& sum_hash, Coord const* armies, size_t nr_armies);
    // An empty filter accepts all armies
    inline bool find(uint64_t hash) const {
        if (table_.empty()) return true;
        size_t const mask = table_.size()-1;
        for (size_t i = hash & mask;; i = (i+1) & mask) {
            if (table_[i] == key(hash)) return true;
            if (table_[i] == 0) return false;
        }
    }
    void clear() { table_ = Table{}; }
  private:
    using Table = CountedVector<uint32_t>;

    // Never 0, since that marks a free place
    static inline uint32_t key(uint64_t hash) { return hash >> 32 | 1; }

    // The size is a power of 2
    Table table_;
};

// Tells the backtrack which armies can still become the final army
//
// The search saves which armies occur in each set. When the last blue move and the
// final position are known, clean() walks through the sets from the last to the
// first. Just before the last move there is only one possible blue army. In the sets
// before that, clean() only keeps an army if a single move could turn it into one of
// the armies it kept in the next set of the same color. During that move the other
// color has one of the armies that were kept in the set in between. At least one of
// these armies must leave the start and end position of the move empty and have the
// soldiers to jump over. (If there are very many of these armies, only some are
// tried and the move can be accepted without finding one)
//
// Of an army and its mirror image only one is saved, but they are tested and kept
// separately. So the armies of both colors in a possible position have the same
// orientation
//
// All armies of a game that reaches the final position with that last move are kept:
// each of them or its mirror image was saved, and a single move turns it into the
// next army of the same color in that game, while the army of the other color was
// kept too
class UsefulArmies {
  public:
    // Set nr_moves consists of the boards with nr_moves moves left
    void save(uint nr_moves, ArmySet const& armies);
    // The game ends with solution in set last_set
    void clean(Solution const& solution, uint last_set);
    void clear();
    bool empty() const PURE { return armies_.empty(); }
    inline SumHash const& sum_hash() const { return sum_hash_; }
    // The armies in set nr_moves, in the orientation of the final position. Accepts
    // all armies if no armies were saved
    inline ArmyFilter const& filter(uint nr_moves) const {
        return nr_moves < filters_.size() ? filters_[nr_moves] : no_filter_;
    }
  private:
    // The positions of all soldiers of all armies, ARMY positions per army
    using Armies = CountedVector<Coord>;
    // Tells for each start and end position if a soldier can possibly make that move
    using Moves = BoardTable<BoardTable<uint8_t>>;
    class Remainders;
    class Opponents;

    static void init_moves(Moves& moves, bool blue);
    // Replaces the armies by those armies and mirror images that a single move can
    // turn into one of targets while the other color has one of the opponents
    void keep_sources(Armies& armies, Armies const& targets, Armies const& opponents, Moves const& moves) const;

    SumHash sum_hash_;
    // Index is the number of moves left
    vector<Armies> armies_;
    vector<ArmyFilter> filters_;
    ArmyFilter no_filter_;
};

extern UsefulArmies useful_armies;

bool Tables::red_base_blocked(uint32_t filled) const {
    // Shallow positions can be entered directly. Deep positions can only be
    // entered by a jump from another position on the red base that is not filled
    uint32_t todo = red_bits_deep_ & ~filled;
    uint32_t reachable = ~(red_bits_deep_ | filled);
    while (todo) {
        uint32_t next = todo;
        for (uint32_t bits = todo; bits; bits &= bits-1) {
            uint i = __builtin_ctz(bits);
            if (red_jumps_[i] & reachable) {
                uint32_t bit = static_cast<uint32_t>(1) << i;
                reachable |= bit;
                next      &= ~bit;
            }
        }
        if (next == todo) return true;
        todo = next;
    }
    return false;
}

Parity Coord::parity() const {
    return tables.parity(*this);
}

uint8_t Coord::base_blue() const {
    return tables.base_blue(*this);
}

uint8_t Coord::base_red() const {
    return tables.base_red(*this);
}

uint8_t Coord::edge_red() const {
    return tables.edge_red(*this);
}

EdgeSlides Coord::edge_slides() const {
    return tables.edge_slides(*this);
}

uint8_t Coord::deep_red() const {
    return tables.deep_red(*this);
}

Lines Coord::lines() const {
    return tables.lines(*this);
}

Lines Coord::lines_needed() const {
    return tables.lines_needed(*this);
}

uint8_t Coord::shallow_red() const {
    return tables.shallow_red(*this);
}

uint8_t Coord::deepness() const {
    return tables.deepness(*this);
}

Nbits Coord::Ndistance_base_red() const {
    return tables.Ndistance_base_red(*this);
}

Coords Coord::slide_targets() const {
    return tables.slide_targets(*this);
}

int8_t Coord::progress() const {
    return tables.progress(*this);
}

int8_t Coord::progress0() const {
    return tables.progress0(*this);
}

Coords Coord::jumpees() const {
    return tables.jumpees(*this);
}

Coords Coord::jump_targets() const {
    return tables.jump_targets(*this);
}

uint8_t Coord::nr_slide_jumps_red() const {
    return tables.nr_slide_jumps_red(*this);
}
Offsets const& Coord::slide_jumps_red() const {
    return tables.slide_jumps_red(*this);
}

ArmyId ArmySetSparse::_insert(ArmyPos const& army, uint64_t hash, atomic<ArmyId>& last_id, Statistics& stats) {
    // logger << "Insert: " << hex << hash << dec << " (" << left_ << " left)\n" << Image{army};
    lock_guard<mutex> lock{exclude_};
    if (left_ == 0) resize();
    GroupId const mask = mask_;
    Group* groups = groups_;
    uint64_t offset = 0;
    while (true) {
        GroupId group_id = (hash >> GROUP_BITS) & mask;
        auto& group = groups[group_id];
        uint pos = hash & GROUP_MASK;
        // logger << "Try [" << group_id << "," << pos<< "] of " << allocated() << "\n" << flush;
        if (UNLIKELY(group.bit(pos) == 0)) {
            stats.armyset_probe(offset);
            --left_;
            ArmyId army_id = ++last_id;
            // logger << "Found empty, assign id " << army_id << "\n" << Image{army} << flush;
            if (army_id >= ARMYID_HIGHBIT)
                throw(overflow_error("ArmyId too large"));
            data_arena_.append(groups, group_id, pos, army_id, army.begin(), stats);
            return army_id;
        }
        Element const& element = data_arena_.at(group, pos);
        if (army == element.armyZ()) {
            stats.armyset_probe(offset);
            stats.armyset_try();
            // logger << "Found duplicate " << hash << "\n" << flush;
            return element.id();
        }
        hash += ++offset;
    }
}

ArmyId ArmySetSparse::insert(ArmyPos const& army, uint64_t hash, atomic<ArmyId>& last_id, Statistics& stats) {
    if (!ARMYSET_CACHE) return _insert(army, hash, last_id, stats);

    {
        lock_guard<mutex> lock{exclude_cache_};
        Element& element = Element::element(cache_, hash & mask_cache_);
        if (army == element.armyZ() && LIKELY(ARMY > 1)) {
            // logger << "Hit " << element.id() << endl;
            stats.armyset_cache_hit();
            return element.id();
        }
    }
    ArmyId army_id = _insert(army, hash, last_id, stats);
    {
        lock_guard<mutex> lock{exclude_cache_};
        Element& element = Element::element(cache_, hash & mask_cache_);
        element.set(army_id, army);
        return army_id;
    }
}

size_t memory_report
(ostream& os,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet const& moved_armies,
 BoardSetRed const& boards_from,
 BoardSetBlue const& boards_to) COLD;

size_t memory_report
(ostream& os,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet const& moved_armies,
 BoardSetBlue const& boards_from,
 BoardSetRed  const& boards_to) COLD;

StatisticsE make_all_blue_moves_slow
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

StatisticsE make_all_blue_moves_fast
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

inline StatisticsE make_all_blue_moves
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves) ALWAYS_INLINE;
StatisticsE make_all_blue_moves
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves) {
    return verbose || statistics || hash_statistics ?
        make_all_blue_moves_slow(boards_from, boards_to,
                                moving_armies, opponent_armies, moved_armies,
                                nr_moves) :
        make_all_blue_moves_fast(boards_from, boards_to,
                                moving_armies, opponent_armies, moved_armies,
                                nr_moves);
}

StatisticsE make_all_red_moves_slow
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

StatisticsE make_all_red_moves_fast
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

inline StatisticsE make_all_red_moves
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves) ALWAYS_INLINE;
StatisticsE make_all_red_moves
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves) {
    return verbose || statistics || hash_statistics ?
        make_all_red_moves_slow(boards_from, boards_to,
                                moving_armies, opponent_armies, moved_armies,
                                nr_moves) :
        make_all_red_moves_fast(boards_from, boards_to,
                                moving_armies, opponent_armies, moved_armies,
                                nr_moves);
}

StatisticsE make_all_blue_moves_backtrack_slow
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

StatisticsE make_all_blue_moves_backtrack_fast
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves);

inline StatisticsE make_all_blue_moves_backtrack
(BoardSetRed& boards_from,
 BoardSetBlue& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int nr_moves) {
    return verbose || statistics || hash_statistics ?
        make_all_blue_moves_backtrack_slow
        (boards_from, boards_to,
         moving_armies, opponent_armies, moved_armies,
         nr_moves) :
        make_all_blue_moves_backtrack_fast
        (boards_from, boards_to,
         moving_armies, opponent_armies, moved_armies,
         nr_moves);
}

StatisticsE make_all_red_moves_backtrack_slow
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int solution_moves,
 BoardTable<uint8_t> const& red_backtrack,
 BoardTable<uint8_t> const& red_backtrack_symmetric,
 int nr_moves);

StatisticsE make_all_red_moves_backtrack_fast
(BoardSetBlue& boards_from,
 BoardSetRed& boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int solution_moves,
 BoardTable<uint8_t> const& red_backtrack,
 BoardTable<uint8_t> const& red_backtrack_symmetric,
 int nr_moves);

inline StatisticsE make_all_red_moves_backtrack
(BoardSetBlue& boards_from,
 BoardSetRed & boards_to,
 ArmySet const& moving_armies,
 ArmySet const& opponent_armies,
 ArmySet& moved_armies,
 int solution_moves,
 BoardTable<uint8_t> const& red_backtrack,
 BoardTable<uint8_t> const& red_backtrack_symmetric,
 int nr_moves) {
    return verbose || statistics || hash_statistics ?
        make_all_red_moves_backtrack_slow
        (boards_from, boards_to,
         moving_armies, opponent_armies, moved_armies,
         solution_moves, red_backtrack, red_backtrack_symmetric,
         nr_moves) :
        make_all_red_moves_backtrack_fast
        (boards_from, boards_to,
         moving_armies, opponent_armies, moved_armies,
         solution_moves, red_backtrack, red_backtrack_symmetric,
         nr_moves);
}

// An estimate of how far a board is from the end of the game. Option -k uses it to
// choose the boards that stay. Nothing else depends on how the score is calculated
class BoardScore {
  public:
    // The score is a sum of terms that each count moves, see get()
    static uint const TERMS = 4;
    // Each term is multiplied by a factor. This one counts a move as one move
    static uint const FACTOR_ONE = 1000;
    using Factors = array<uint, TERMS>;
    // No board has this score
    static uint64_t const WORST = ~UINT64_C(0);

    // The tables must have been initialized
    static void init() COLD;
    // A lower score is better. A board and its mirror image have the same score.
    // Apart from that two boards almost never have the same score.
    // All calculations use integers, so the score is the same on every machine
    static NOINLINE uint64_t get(Army const& blue, Army const& red, Factors const& factors) PURE HOT;
  private:
    // Slides to the nearest position of the red base on an empty board
    static BoardTable<uint8_t> distance_;
    // Distance to the diagonal between the two bases
    static BoardTable<uint8_t> off_diagonal_;
    // Positions next to the red base
    static PosSet edge_;
    // Number of positions of the red base with each parity
    static array<int, 4> base_parity_;
};

// A search that only keeps the boards with the best scores after each move. The number
// of boards it keeps is the beam width. It only looks at a part of blue's first moves,
// see successive_halving()
class BeamSearch {
  public:
    // Blue's first moves are divided into this number of groups
    static uint const GROUPS = 24;

    // All choices that determine which boards are kept
    struct Plan {
        uint cycle;
        uint round;
        // Counts all searches, starting from 1
        uint number;
        // Searches with the same variation use the same factors in the score
        uint variation;
        uint group;
        // The beam width
        size_t width;
    };

    void start(Plan const& plan, int nr_moves) COLD;
    inline bool active() const PURE { return active_; }
    // Whether the search must not continue from a board
    inline bool skips(Army const& blue, Army const& red) const {
        return UNLIKELY(limited_) && score(blue, red) > limit_;
    }
    // Decide which boards are kept when left moves are left. Returns their number
    size_t choose(BoardSetBlue const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left) COLD;
    size_t choose(BoardSetRed  const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left) COLD;
    // Whether boards were dropped because of their score
    bool dropped() const PURE { return dropped_; }
    void print(ostream& os) const COLD;
  private:
    template<class BoardSet, class BoardSubset>
    size_t _choose(BoardSet const& boards, ArmySet const& blue_armies, ArmySet const& red_armies, int left);
    // BoardScore::WORST if the board is in another group
    NOINLINE uint64_t score(Army const& blue, Army const& red) const PURE HOT;

    Plan plan_;
    // The factors for boards after a red and after a blue move
    array<BoardScore::Factors, 2> factors_;
    int nr_moves_;
    // Number of moves that are left on the boards of the current set
    int left_;
    // The highest score that is kept
    uint64_t limit_;
    // Whether any board of the current set can be skipped
    bool limited_ = false;
    bool active_  = false;
    bool dropped_ = false;
};

extern BeamSearch beam_search;

inline ostream& operator<<(ostream& os, BeamSearch const& search) {
    search.print(os);
    return os;
}

int solve(Board const& board, int nr_moves, Solution& solution,
          StatisticsList& stats_list, Sec::rep& duration) COLD;

// Run beam searches until one of them finds a game of nr_moves moves. Returns whether
// that happened, and which search it was. Successive halving chooses the searches: after
// each round only the better half of the groups of first moves goes on, with wider beams
bool successive_halving(Board const& board, int nr_moves, BeamSearch::Plan& winner) COLD;
