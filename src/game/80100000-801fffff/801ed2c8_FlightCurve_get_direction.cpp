/* FlightCurve_get_direction @ 801ed2c8  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon draft, Claude Sonnet 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8018b0fc clears the dirty byte and computes coefficients a and b from the time
   interval, endpoints p0/p1 and tangents m0/m1. 8018af80 evaluates the same cubic.
   Writes 2b + 6a * dt to *out, with dt = *t - startTime clamped to [0, endTime - startTime].
   V4's three-argument constructor leaves w unset and the original provably copies that unset value:
   the saved register f31 is never written in the function and is stored to out->w (GC 801ed3a0).
   6.0f and 2.0f are loaded from .sdata (r13-0x7d04, r13-0x7d08). */
//CPP
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
};

struct S801ed2c8 {
    V4 a;
    V4 b;
    u8 dirty;
    u8 pad21[3];
    f32 startTime;
    f32 endTime;
};

extern "C" f32 sda13_m7d04 = 6.0f; /* 6.0f */
extern "C" f32 sda13_m7d08 = 2.0f; /* 2.0f */
extern "C" void HermiteSegment_ComputeCoefficients(S801ed2c8 *self);

extern "C" void FlightCurve_get_direction(S801ed2c8 *self, V4 *out, const f32 *t) {
    f32 dt;
    if (self->dirty) {
        HermiteSegment_ComputeCoefficients(self);
    }
    dt = *t - self->startTime;
    if (*t <= self->startTime) {
        dt = 0.0f;
    }
    if (*t >= self->endTime) {
        dt = self->endTime - self->startTime;
    }
    *out = (self->b * sda13_m7d08) + ((self->a * sda13_m7d04) * dt);
}
