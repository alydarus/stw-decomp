/* Path_CanCutCorner @ 8008b71c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008ab1c reads the same Character::radius via Path+0x8c. 8008b4f4 passes the two waypoint IDs and test counter.
 * Xbox pair 0xfe600, same tests: GetCornerCosine (Xbox 0x100400) gives a cosine and a length; return 1 when the
 * cosine is at most -0.99, or at most -0.966 with the length at most 2; when it is at most -0.866, the end a can reach
 * c (Xbox 0x1004e0, inline here: same height within 0.5, or a rise no steeper than the run) and Path_SweepWalk (Xbox
 * 0xfe0c0) refuses the path, return 1; otherwise return 1 when a projects inside the segment b..c and lies closer
 * than 0.8 to it (My_sqrtf from inl_shared.h), else 0.
 * Grey decisions: the height test is an inline taking value, centre and tolerance (with the fields read inline the
 * constant is loaded before c->y and the add swaps its operands); Path_SweepWalk keeps its catalogue prototype, and the
 * last parameter here is the pointer passed through to it (the catalogue lists it as int).  */
/* Review (GPT-6.2 Astra): 8008b5d0 passes sp+0xc as the count. Xbox 0x1004ec..0x100514 tests the height window. Unset read through the caller: 8008b570..578 set only xyz at sp+0x18. When 8008b858 forwards that vector, 8008a60c/640 copy its unset w. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    f32 dot(const V4 &v) const { return x * v.x + y * v.y + z * v.z; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
};

struct Character { char p0[0xa8]; f32 radius; };
struct Path { char p0[0x8c]; Character *owner; };

extern "C" {
f32 GetCornerCosine(const V4 *a, const V4 *b, const V4 *c, f32 *len);
u8 Path_SweepWalk(f32 k, const Path *path, const V4 *from, const V4 *to, short a, short b, int *cnt, u8 sel);
}

static inline bool near_value(f32 v, f32 centre, f32 tol) {
    return v <= centre + tol && centre - tol <= v;
}

static inline bool reachable(const V4 *a, const V4 *c) {
    if (near_value(a->y, c->y, 0.5f)) return true;
    V4 d = *c - *a;
    return d.y * d.y <= d.x * d.x + d.z * d.z;
}

extern "C" u8 Path_CanCutCorner(Path *path, V4 *a, V4 *b, V4 *c, short *current_area, short *next_area, int *tests, float unused) {
    f32 len;
    f32 cs = GetCornerCosine(a, b, c, &len);
    if (cs <= -0.99f) return 1;
    if (cs <= -0.966f && len <= 2.0f) return 1;
    if (cs <= -0.866f && reachable(a, c) && !Path_SweepWalk(path->owner->radius, path, a, c, *current_area, *next_area, tests, 0)) return 1;
    V4 ab = *a - *b;
    V4 cb = *c - *b;
    f32 t = ab.dot(cb) / cb.dot(cb);
    if (t > 0.0f && t < 1.0f) {
        V4 e = ab - cb * t;
        if (My_sqrtf(e.dot(e)) < 0.8f) return 1;
    }
    return 0;
}
