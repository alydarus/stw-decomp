/* FUN_801ed2c8 @ 801ed2c8  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon draft, Claude Sonnet 5.5)
   Writes x10 * 2 + x0 * 6 * dt to *out, with dt = *t - x24 clamped to [0, x28 - x24].
   V4's three-argument constructor leaves w unset and the original provably copies that unset value:
   the saved register f31 is never written in the function and is stored to out->w (stfs f31,0xc(r30)).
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
    V4 x0;
    V4 x10;
    u8 x20;
    u8 pad21[3];
    f32 x24;
    f32 x28;
};

extern "C" f32 sda13_m7d04; /* 6.0f */
extern "C" f32 sda13_m7d08; /* 2.0f */
extern "C" void fn_8018b0fc(S801ed2c8 *self);

extern "C" void fn_801ed2c8(S801ed2c8 *self, V4 *out, const f32 *t) {
    f32 dt;
    if (self->x20) {
        fn_8018b0fc(self);
    }
    dt = *t - self->x24;
    if (*t <= self->x24) {
        dt = 0.0f;
    }
    if (*t >= self->x28) {
        dt = self->x28 - self->x24;
    }
    *out = (self->x10 * sda13_m7d08) + ((self->x0 * sda13_m7d04) * dt);
}
