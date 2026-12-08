/* fn_801ed3c0 @ 801ed3c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Structural twin: 8018af80 (clean): the same curve object (fn_8018b0fc refreshes it when the byte at +0x20 is set),
 * the same clamping of the time to [+0x24, +0x28] and the same per-field copies at the ends. The twin evaluates the
 * cubic a*d^3 + b*d^2 + c*d + p; this one its slope, c + (2b + 3a*d)*d, with the factors 3 and 2 read from the
 * small-data floats r13-0x7cfc and r13-0x7d00. At the ends it gives the vectors at +0x4c (c, the start slope) and
 * +0x5c. The vector operators build their results with the three-float constructor, so the temporaries are written
 * to the stack as in the DOL.
 * ORIGINAL READS AN UNSET VALUE: inside the range the result's w is never written; the DOL stores a saved float
 * register (f31) nothing set. For a PC port, store 0 there.
 * GC 801ed480 lfs f3, -0x7cfc(r13) references sda_m7cfc.
 * GC 801ed494 lfs f4, -0x7d00(r13) references sda_m7d00.
 * GC 801ed410 calls fn_8018b0fc at 8018b0fc.
 */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
};

struct C_8018b0fc {
    V4 x0;
    V4 x10;
    u8 x20;
    f32 x24;
    f32 x28;
    V4 x2c;
    V4 x3c;
    V4 x4c;
    V4 x5c;
};

extern f32 sda_m7cfc;
extern f32 sda_m7d00;
extern "C" void fn_8018b0fc(C_8018b0fc *c);

extern "C" void fn_801ed3c0(C_8018b0fc *c, V4 *out, f32 *t) {
    if (c->x20) {
        fn_8018b0fc(c);
    }
    if (*t <= c->x24) {
        out->x = c->x4c.x;
        out->y = c->x4c.y;
        out->z = c->x4c.z;
        out->w = c->x4c.w;
    } else if (*t >= c->x28) {
        out->x = c->x5c.x;
        out->y = c->x5c.y;
        out->z = c->x5c.z;
        out->w = c->x5c.w;
    } else {
        f32 d = *t - c->x24;
        V4 r = c->x4c + (c->x10 * sda_m7d00 + c->x0 * sda_m7cfc * d) * d;
        out->x = r.x;
        out->y = r.y;
        out->z = r.z;
        out->w = r.w;
    }
}
