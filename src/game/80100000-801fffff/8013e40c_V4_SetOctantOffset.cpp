/* 8013e40c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func V4_SetOctantOffset */
//CPP
#include "match/ctx.h"

/* Step of a given length in one of eight directions (k, 45 degrees apart). t above 0.01 blends towards the next direction,
   below -0.01 towards the previous one. Caller 801385e8.
   Xbox twin 0xbccd0, parameter order as pushed there (o, k, length, t).
   Evidence:
   - Dir() is the function 0xa04c0 (V4 &, u8, float) of the Xbox build, called five times there: twice in each blend and
     once in the plain case. Its x, z, y store order is the one at 0x8013e72c, 0x8013e76c, 0x8013e770.
   - both blends start with two copies of *o (Xbox 0xbccfb, 0xbcd0a and 0xbcdaa, 0xbcdb9) and end with the vector operators
     * (0x1ad7a0), + (0x1ad720), - (0x1ad760).
   - from and to are declared at function scope: the Xbox build keeps them in the same two stack slots in both halves
     (0xbccf7 / 0xbcd06 and 0xbcda6 / 0xbcdb5). Declared in each half, five words of the second half have other float
     registers (97.7%).
   ORIGINAL READS UNSET VALUE: the operators build their result with the three-value constructor, so w of the result is never
   set (DOL stores f9 at 0x8013e570 and f7 at 0x8013e6d8, neither written before; the Xbox operators leave w alone too).
   Fix for a port: set w. */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 X, f32 Y, f32 Z) : x(X), y(Y), z(Z) {}
    V4 operator*(const f32 &k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
/* sine of a multiple of 45 degrees */
static inline f32 Sin8(u8 m) {
    f32 r = (m & 4) ? -1.0f : 1.0f;
    return (m & 1) ? 0.7071067f * r : (m & 2) ? r : 0.0f;
}
static inline void Dir(V4 &o, u8 k, f32 v) { o.x = Sin8(k) * v; o.z = Sin8((k + 2) & 7) * v; o.y = 0.0f; }
extern "C" void V4_SetOctantOffset(V4 *o, u8 k, f32 length, f32 t) {
    V4 from, to;
    if (t > 0.01f) {
        from = *o;
        to = *o;
        Dir(from, k, length);
        Dir(to, (k + 1) & 7, length);
        *o = from * (1.0f - t) + to * t;
    } else if (t < -0.01f) {
        from = *o;
        to = *o;
        Dir(from, k, length);
        Dir(to, (k - 1) & 7, length);
        *o = from * (t + 1.0f) - to * t;
    } else {
        Dir(*o, k, length);
    }
}
