/* 8027674c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireParticle_RandomSettings */
//CPP
#include "match/ctx.h"

// Fills q with random values between a and b; two random factors are shared by the fields. The colour pair goes to 8019aa64, which
// mixes it by itself. The interpolation is written out at each place, as in the particle set-up 80192404 (exact, same field
// pattern, same rounding helper and colour call). 0xc / 0x10 / 0x14 are the position: the callers copy them with a vector copy
// (802769c4).
static inline int Round(f32 v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct C4 {
    u8 r, g, b, a;
    void clear() { r = 0; g = 0; b = 0; a = 0; }
};
struct C4Pair {
    C4 from, to;
};
struct P {
    u8 x0, x1;
    u16 x2;
    C4 c;
    f32 x8;
    V3 at;
    f32 x18;
};
struct Q {
    u8 x0, x1, x2, x3;
    u16 x4;
    char p6[2];
    f32 x8;
    V3 at;
    f32 x18;
};
extern "C" {
extern int sda_m6630;
f32 Rng_float(int *);
void ColourRange_Random(C4Pair *, void *);
void CharacterFireParticle_RandomSettings(const P *a, const P *b, Q *q, void *out, const C4Pair *fixed);
}
void CharacterFireParticle_RandomSettings(const P *a, const P *b, Q *q, void *out, const C4Pair *fixed)
{
    f32 s = Rng_float(&sda_m6630);
    f32 t = Rng_float(&sda_m6630);
    q->x1 = q->x2 = a->x0 + (s16)(s * (b->x0 - a->x0));
    q->x3 = a->x1 + (u8)(s * (b->x1 - a->x1));
    C4Pair c;
    c.from.clear();
    c.to.clear();
    if (fixed->from.a & 0x80) {
        c = *fixed;
    } else {
        c.to = b->c;
        c.from = a->c;
        if (c.from.a > 0x7f) c.from.a = 0x7f;
        c.from.a |= 0x80;
    }
    ColourRange_Random(&c, out);
    q->x4 = a->x2 + (s16)Round(t * (b->x2 - a->x2));
    q->at = V3(a->at.x + t * (b->at.x - a->at.x), a->at.y + s * (b->at.y - a->at.y), a->at.z + s * (b->at.z - a->at.z));
    q->x18 = a->x18 + t * (b->x18 - a->x18);
    q->x8 = a->x8 + s * (b->x8 - a->x8);
}
