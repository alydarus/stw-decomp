/* 800a580c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5b_ArcherAim_Update */
/* Character fields from character_generated.h, battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is
 * written with a new value). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float target_angular_velocity; } S;
typedef struct { char p[0x14]; float x14, x18, x1c; } T;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x1c4 - 0x54]; u8 yaw_changed; char p1c5[0x236 - 0x1c5]; F8 flags236; char p237[0x310 - 0x237]; S *stats; char p314[0x5c0 - 0x314]; T *foe; } A;
typedef struct { F8 f0; char p1[3]; A *owner; char p8[8]; char x10[4]; } O;
typedef struct { float x, y, z, w; } V4;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern void Character_UpdateBowPitch(char *, A *, V4 *);
extern double atan2(double, double);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Act5b_ArcherAim_Update(O *o) {
    A *a = o->owner;
    T *tg = a->foe;
    if (!a->flags236.a5 && !a->flags236.a3) a->flags236.a5 = 1;
    if (tg) {
        V4 v;
        V4 *pv = &v;
        float w;
        float cur, d, step, nc;
        {
            A *me = o->owner;
            set3(pv, tg->x14 - me->pos_x, tg->x18 - me->pos_y, tg->x1c - me->pos_z);
            pv->w = w;
            Character_UpdateBowPitch(o->x10, me, pv);
        }
        {
            float t = (float)atan2(pv->x, pv->z);
            cur = o->owner->yaw;
            d = wrap(t - cur, 6.2831855f);
        }
        step = o->owner->stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&d) > step) {
            if (d > step) nc = cur + step;
            else nc = cur - step;
        } else {
            nc = cur + d;
            o->f0.a2 = 1;
            o->f0.a1 = 1;
        }
        cur = wrap(nc, 6.2831855f);
        {
            A *b = o->owner;
            if (b->yaw != cur) b->yaw_changed = 1;
            b->yaw = cur;
        }
    }
}
