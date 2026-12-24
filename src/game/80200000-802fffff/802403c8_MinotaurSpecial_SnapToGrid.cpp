/* MinotaurSpecial_SnapToGrid @ 802403c8  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra)
 * Xbox 0xb9c30 copies all four coordinates. The vector division at 0x1ad320 takes its divisor
 * by value. The three-coordinate constructor at 0x1ad190 leaves w unwritten; the assignment
 * at 0x1ad6f0 returns a vector by value. GC also stores the unwritten fourth coordinate.
 * Interface from the clean caller 8023fbc0 in context/8023fa7c.md. */
/* ORIGINAL READS UNSET VALUE: f4 at 802404a8: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 &operator/=(f32 divisor) {
        f32 inv = 1.0f / divisor;
        x *= inv;
        y *= inv;
        z *= inv;
        return *this;
    }
    V4 operator=(const V4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
struct O;
extern "C" f32 D_80478058;

extern "C" void MinotaurSpecial_SnapToGrid(O *, V4 *out, V4 *p) {
    V4 v(*p);
    v /= D_80478058;
    int ix = rndi(v.x);
    int iz = rndi(v.z);
    *out = V4(D_80478058 * ix, p->y, D_80478058 * iz);
}
