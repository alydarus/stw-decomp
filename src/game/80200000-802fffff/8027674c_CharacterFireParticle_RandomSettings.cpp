/* 8027674c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireParticle_RandomSettings */
//CPP
#include "match/ctx.h"

// Fills q with random values between a and b; two random factors are shared by the fields. The colour pair goes to 8019aa64, which
// mixes it by itself. The interpolation is written out at each place, as in the particle set-up 80192404 (exact, same field
// pattern, same rounding helper and colour call). vel is moved with a vector copy by the callers (802769c4).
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
/* FireStyle of match/character_fire.h, with the vector and colour classes of this file */
struct Style {
    u8 life, fade;
    u16 size;
    C4 colour;
    f32 shrink;
    V3 vel;
    f32 drag;
};
/* what the draw gives; the callers copy it into a FireMote */
struct Drawn {
    u8 alpha, life, start_life, fade;
    u16 size;
    f32 shrink;
    V3 vel;
    f32 drag;
};
extern "C" {
extern int sda_m6630;
f32 Rng_float(int *);
void ColourRange_Random(C4Pair *, void *);
void CharacterFireParticle_RandomSettings(const Style *a, const Style *b, Drawn *q, void *out, const C4Pair *fixed);
}
void CharacterFireParticle_RandomSettings(const Style *a, const Style *b, Drawn *q, void *out, const C4Pair *fixed)
{
    f32 s = Rng_float(&sda_m6630);
    f32 t = Rng_float(&sda_m6630);
    q->life = q->start_life = a->life + (s16)(s * (b->life - a->life));
    q->fade = a->fade + (u8)(s * (b->fade - a->fade));
    C4Pair c;
    c.from.clear();
    c.to.clear();
    if (fixed->from.a & 0x80) {
        c = *fixed;
    } else {
        c.to = b->colour;
        c.from = a->colour;
        if (c.from.a > 0x7f) c.from.a = 0x7f;
        c.from.a |= 0x80;
    }
    ColourRange_Random(&c, out);
    q->size = a->size + (s16)Round(t * (b->size - a->size));
    q->vel = V3(a->vel.x + t * (b->vel.x - a->vel.x), a->vel.y + s * (b->vel.y - a->vel.y), a->vel.z + s * (b->vel.z - a->vel.z));
    q->drag = a->drag + t * (b->drag - a->drag);
    q->shrink = a->shrink + s * (b->shrink - a->shrink);
}
