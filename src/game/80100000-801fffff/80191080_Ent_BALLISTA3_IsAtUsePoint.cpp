/* Ent_BALLISTA3_IsAtUsePoint @ 80191080  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * True when the vector at +0x14 of the second parameter lies within 1.5 of the vector at +0x164 of the first
 * (squared distance below 2.25).
 * Written from the binary and its Xbox counterpart 0x00117300 (thiscall), which calls the by-value vector operator-
 * (0x001ad760) and the squared length (0x001ad530) out of line; the vector class is the one of 801cf1ac.
 * GC 8019104c has a single direct caller test at 80191050: only the low byte of the distance predicate is consumed.
 */
#include "match/ctx.h"

struct V80191080 {
    f32 x, y, z;
    V80191080() {}
    V80191080(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V80191080 operator-(const V80191080 &o) const { return V80191080(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
};

struct A80191080 {
    char p0[0x164];
    V80191080 usePoint;    /* 80190204 */
};

struct B80191080 {
    char p0[0x14];
    V80191080 pos;
};

extern "C" u8 Ent_BALLISTA3_IsAtUsePoint(A80191080 *a, B80191080 *b) {
    return (b->pos - a->usePoint).mag2() < 2.25f;
}
