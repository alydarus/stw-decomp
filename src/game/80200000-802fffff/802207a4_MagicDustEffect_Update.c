/* MagicDustEffect_Update @ 802207a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued permuter-mutated source (200+ new_var locals, pads, anonymous
   unions). Mote step: moves the strip vertex by v * dt; when aging, counts the life down (0 = dead), scales the
   packed vertex brightness, adds the acceleration and fades the colour alpha in below 20% and out above 80% of
   the life. The strip holds 20 vertices then 20 RGBA colours at +0x140.
   Evidence: int -> float through `Word packed; u32 *n = &packed.u;` in C (as 801a2d54): the DOL stores
   each step (>> 16, rounded, | << 16) to 8(r1) and reads the float back.
   Evidence: `s32 left = m->life;` keeps the signed cmpwi/bgt of the DOL; comparing the u8 field gives
   cmplwi/bne (2 OP).
   Evidence (grey): products declared z, y, x give the DOL FPR colours (as in 800bc18c). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef union Word { u32 u; f32 f; } Word;
typedef struct Vtx { f32 x, y, z; Word colour; } Vtx;
typedef struct Strip { Vtx v[20]; u8 col[20][4]; } Strip;
typedef struct Slot { Strip *strip; s16 x4; u16 idx; } Slot;
typedef struct Mote {
    char p0[4];
    Slot *slot;
    char p8[0x28 - 8];
    f32 vx, vy, vz;
    char p34[0x48 - 0x34];
    f32 ax, ay, az;
    char p54[4];
    f32 bright;
    char p5c[3];
    u8 alpha;
    char p60[2];
    u8 life;
    u8 max_life;
} Mote;

static inline Vtx *vtx_of(Slot *s)
{
    return &s->strip->v[s->idx];
}

int MagicDustEffect_Update(Mote *m, u8 age_it, f32 dt)
{
    Vtx *v = vtx_of(m->slot);
    f32 dz = m->vz * dt;
    f32 dy = m->vy * dt;
    f32 dx = m->vx * dt;
    v->x += dx;
    v->y += dy;
    v->z += dz;
    if (age_it) {
        Word packed;
        u32 *n = &packed.u;
        f32 t;
        s32 left;
        m->life--;
        left = m->life;
        if (left <= 0) return 0;
        *n = vtx_of(m->slot)->colour.u >> 16;
        *n = rnd((f32)*n * m->bright);
        *n |= *n << 16;
        vtx_of(m->slot)->colour.f = packed.f;
        t = (f32)m->life / (f32)m->max_life;
        m->vx += m->ax;
        m->vy += m->ay;
        m->vz += m->az;
        if (t < 0.2f)
            m->slot->strip->col[m->slot->idx][3] = rnd((f32)m->alpha / 0.2f * (0.2f - (0.2f - t)));
        else if (t > 0.8f)
            m->slot->strip->col[m->slot->idx][3] = rnd((f32)m->alpha * (1.0f - (t - 0.8f) / (1.0f - 0.8f)));
        else
            m->slot->strip->col[m->slot->idx][3] = m->alpha;
    }
    return 1;
}
