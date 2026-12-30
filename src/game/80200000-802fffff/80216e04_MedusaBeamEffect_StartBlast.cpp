/* MedusaBeamEffect_StartBlast @ 80216e04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no opt_propagation pragma, no char * views; the
   catalogue symbol of this function is the shared name `fn`). Resets the object, then starts it: id c,
   the time until the blast (seconds), state 3, position from p lifted by 1 before and after Grid_PutPointOnGround; returns 4/3 + seconds.
   - The reset is the Xbox method 0x158610 written inline: clears +0x18/+0x1c/+0xc/+0x8/+0x14, the ten `a` slots, the four
     timers (CL_80217614, an out-of-line call here), the `on` byte of the ten `b` slots and +0x14c/+0x1a8/
     +0x3c/+0x34, in that order.
   - Grey, arrays: Arr<T, N> with `operator[](unsigned int)`. The DOL forms the timer
     as add o,j*8 then addi 0x1b0 (80216e80/84) and the `b` slot as add o,k*0x5c then stb 0x5bc
     (80216eac/b4); a native array or an int index folds the offset into the index (addi + stbx).
   - .sdata2 (checked by hand): 0.0f r2-0x3f80, 1.0f r2-0x3f70, 1.3333334f r2-0x3f3c. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};
struct V4 { f32 x, y, z, w; };
struct Slot { char p0[0x2c]; u8 on; u8 hit; char p2e[2]; f32 t; char p34[0x5c - 0x34]; };
struct Timer { char p0[8]; };
struct O {
    char p0[4];
    void *x4;
    f32 elapsed;
    f32 rate;
    char p10[4];
    int state;
    f32 level;    /* per cent of the beam that is lit (80215c90) */
    u8 split;
    char p1d[0x28 - 0x1d];
    f32 unread_28;
    f32 seconds;           /* how long the ground rings are sent out before the blast */
    f32 seconds_left;      /* 802157e0 counts it down */
    int flags;
    char p38[4];
    int glows;
    V4 pos;
    char p50[0x14c - 0x50];
    u8 blast_ring_on;
    char p14d[0x1a8 - 0x14d];
    u8 beam_ring_on;
    char p1a9[0x1b0 - 0x1a9];
    Arr<Timer, 4> timers;
    char p1d0[0x1f8 - 0x1d0];
    Arr<Slot, 10> a;
    Arr<Slot, 10> b;
};
extern "C" void *sda_m7538;
extern "C" void MedusaBeamLight_Clear(Timer *);
extern "C" void Grid_PutPointOnGround(void *, V4 *, V4 *);

static inline void reset(O *o)
{
    o->level = 0.0f;
    o->split = 0;
    o->rate = 0.0f;
    o->elapsed = 0.0f;
    o->state = 0;
    for (int i = 0; i < 10; i++) {
        o->a[i].on = 0;
        o->a[i].hit = 0;
        o->a[i].t = 0.0f;
    }
    for (int j = 0; j < 4; j++)
        MedusaBeamLight_Clear(&o->timers[j]);
    for (int k = 0; k < 10; k++)
        o->b[k].on = 0;
    o->blast_ring_on = 0;
    o->beam_ring_on = 0;
    o->glows = 0;
    o->flags = 0;
}

extern "C" f32 MedusaBeamEffect_StartBlast(O *o, const V4 *p, void *c, f32 unread, f32 seconds)
{
    V4 t;
    reset(o);
    o->x4 = c;
    o->seconds = seconds;
    o->seconds_left = seconds;
    o->unread_28 = unread;
    o->elapsed = 0.0f;
    o->state = 3;
    o->pos = *p;
    o->pos.y += 1.0f;
    Grid_PutPointOnGround(sda_m7538, &o->pos, &t);
    o->pos.y += 1.0f;
    return 1.3333334f + o->seconds;
}
