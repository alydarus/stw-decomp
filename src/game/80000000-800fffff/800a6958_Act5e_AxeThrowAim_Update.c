/* 800a6958 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5e_AxeThrowAim_Update */
/* Character fields from character_generated.h, battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is
 * written with a new value). */
#include "match/ctx.h"
/* 800153f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5e_AxeThrowAim_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float target_angular_velocity; } S;
typedef struct { char p[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x1c4 - 0x54]; u8 yaw_changed; char p1c5[0x236 - 0x1c5]; F8 flags236; char p237[0x310 - 0x237]; S *stats; char p314[0x5c0 - 0x314]; struct T *foe; } A;
typedef struct T { char p[6]; u16 x6; char p8[0xc]; float x14; char p18[4]; float x1c; } T;
typedef struct { char p[4]; A *owner; char p8[8]; T *x10; unsigned int x14; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern double atan2(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float ang(A *me, T *tg) { return (float)atan2(tg->x14 - me->pos_x, tg->x1c - me->pos_z); }
void Act5e_AxeThrowAim_Update(O *o) {
    T *tg;
    A *a;
    a = o->owner;
    tg = a->foe;
    if (!a->flags236.a5 && !a->flags236.a3) a->flags236.a5 = 1;
    if (tg) {
        float t = ang(o->owner, tg);
        float cur = o->owner->yaw;
        float d = wrap(t - o->owner->yaw, 6.2831855f);
        float step = o->owner->stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&d) > step) {
            if (d > step) cur += step;
            else cur -= step;
        } else {
            cur += d;
        }
        cur = wrap(cur, 6.2831855f);
        {
            A *b = o->owner;
            if (b->yaw != cur) b->yaw_changed = 1;
            b->yaw = cur;
        }
    }
}
