/* FlightCurve_get_point @ 801ed3c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8018b0fc clears the dirty byte and computes coefficients a and b from the time
   interval, endpoints p0/p1 and tangents m0/m1. 8018af80 evaluates the same cubic.
 * Structural twin: 8018af80 (clean): the same curve object (HermiteSegment_ComputeCoefficients refreshes it when the byte at +0x20 is set),
 * the same clamping of the time to [+0x24, +0x28] and the same per-field copies at the ends. The twin evaluates the
 * cubic a*d^3 + b*d^2 + c*d + p; this one its slope, c + (2b + 3a*d)*d, with the factors 3 and 2 read from the
 * small-data floats r13-0x7cfc and r13-0x7d00. At the ends it gives the vectors at +0x4c (c, the start slope) and
 * +0x5c. The vector operators build their results with the three-float constructor, so the temporaries are written
 * to the stack as in the DOL.
 * ORIGINAL READS AN UNSET VALUE: inside the range the result's w is never written; the DOL stores a saved float
 * register (f31) nothing set at GC 801ed534. For a PC port, store 0 there.
 * GC 801ed480 lfs f3, -0x7cfc(r13) references sda_m7cfc.
 * GC 801ed494 lfs f4, -0x7d00(r13) references sda_m7d00.
 * GC 801ed410 calls HermiteSegment_ComputeCoefficients at 8018b0fc. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
};

struct C_8018b0fc {
    V4 a;
    V4 b;
    u8 dirty;
    f32 startTime;
    f32 endTime;
    V4 p0;
    V4 p1;
    V4 m0;
    V4 m1;
};

extern f32 sda_m7cfc;
extern f32 sda_m7d00;
extern "C" void HermiteSegment_ComputeCoefficients(C_8018b0fc *c);

extern "C" void FlightCurve_get_point(C_8018b0fc *c, V4 *out, f32 *t) {
    if (c->dirty) {
        HermiteSegment_ComputeCoefficients(c);
    }
    if (*t <= c->startTime) {
        out->x = c->m0.x;
        out->y = c->m0.y;
        out->z = c->m0.z;
        out->w = c->m0.w;
    } else if (*t >= c->endTime) {
        out->x = c->m1.x;
        out->y = c->m1.y;
        out->z = c->m1.z;
        out->w = c->m1.w;
    } else {
        f32 d = *t - c->startTime;
        V4 r = c->m0 + (c->b * sda_m7d00 + c->a * sda_m7cfc * d) * d;
        out->x = r.x;
        out->y = r.y;
        out->z = r.z;
        out->w = r.w;
    }
}
