// DustParticle_Update @ 800bc18c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued permuter-mutated source (no new_var chains, no int-pointer
// arithmetic for the colour). Particle step: moves the strip vertex by v * dt; when aging, damps and drops the
// velocity, fades the colour alpha in over fade_in frames and out over the rest, and lerps the vertex colour
// from c1 to c0 (packed twice); returns 0 and marks the vertex -1 when the life runs out.
// The strip holds 20 vertices (16 bytes) then 20 RGBA colours at +0x140 (alpha at +0x143 + idx * 4).
// Evidence (grey): `add r7,strip,idx*4` + `stb 0x143(r7)` = Arr<C4,20>::operator[] (recurring index shape, see
// 8022f000/8008d79c); a plain C array folds +0x140 first (1 OP).
// Evidence (grey): products declared z, y, x give the DOL FPR colours (x, y, z order swaps f3/f4, 5 REG);
// u8 fade before age; the fade-out step is a u8 local (DOL clrlwi before the subtract).
/* GC 800bc288/308 indexes the alpha byte at strip + 4*idx + 0x143. At 800bc41c the 16-bit channel is shifted into an unsigned packed word. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T a[N];
    T &operator[](unsigned int i) { return a[i]; }
};

typedef struct Vtx { f32 x, y, z; u32 colour; } Vtx;
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct Strip { Vtx v[20]; Arr<C4, 20> col; } Strip;
typedef struct Slot { Strip *strip; u16 x4; u16 idx; } Slot;
typedef struct Particle {
    f32 vx, vy, vz;
    f32 damp;
    Slot *slot;
    f32 gravity;
    u8 alpha;
    u8 life;
    u8 max_life;
    u8 fade_in;
    u16 c0;
    u16 c1;
} Particle;

static inline int round_f(f32 x)
{
    return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f);
}

extern "C" int DustParticle_Update(Particle *p, u8 age_it, f32 dt)
{
    Vtx *v = &p->slot->strip->v[p->slot->idx];
    f32 dz = p->vz * dt;
    f32 dy = p->vy * dt;
    f32 dx = p->vx * dt;
    v->x += dx;
    v->y += dy;
    v->z += dz;
    if (age_it) {
        if (--p->life) {
            f32 d = p->damp;
            f32 t;
            u8 fade, age;
            u32 c;
            C4 *dst;
            p->vy -= p->gravity;
            p->vx *= d;
            p->vy *= d;
            p->vz *= d;
            t = (f32)p->life / (f32)p->max_life;
            age = p->max_life - p->life;
            fade = p->fade_in;
            dst = &p->slot->strip->col[p->slot->idx];
            if (age < fade)
                dst->a = round_f((f32)p->alpha / (f32)fade * (f32)age);
            else {
                u8 k = round_f((f32)p->alpha / (f32)(u8)(p->max_life - fade) * (f32)(age - fade));
                dst->a = p->alpha - k;
            }
            c = round_f((1.0f - t) * (f32)(p->c1 - p->c0)) + p->c0;
            v->colour = c | c << 16;
        } else {
            v->colour = -1;
            return 0;
        }
    }
    return 1;
}
