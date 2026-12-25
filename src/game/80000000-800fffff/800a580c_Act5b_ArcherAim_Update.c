/* 800a580c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act5b_ArcherAimFv */
/* Character fields from character_generated.h, battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is
 * written with a new value). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char bow_pitch[4]; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern void Character_UpdateBowPitch(char *, Character *, V4 *);
extern double atan2(double, double);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Update__15Act5b_ArcherAimFv(O *o) {
    Character *a = o->base.owner;
    Character *tg = a->aim_target;
    if (!a->flags236.b5 && !a->flags236.b3) a->flags236.b5 = 1;
    if (tg) {
        V4 v;
        V4 *pv = &v;
        float w;
        float cur, d, step, nc;
        {
            Character *me = o->base.owner;
            set3(pv, tg->pos.x - me->pos.x, tg->pos.y - me->pos.y, tg->pos.z - me->pos.z);
            pv->w = w;
            Character_UpdateBowPitch(o->bow_pitch, me, pv);
        }
        {
            float t = (float)atan2(pv->x, pv->z);
            cur = o->base.owner->yaw;
            d = wrap(t - cur, 6.2831855f);
        }
        step = o->base.owner->health.stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&d) > step) {
            if (d > step) nc = cur + step;
            else nc = cur - step;
        } else {
            nc = cur + d;
            o->base.flags.byte.hi.b2 = 1;
            o->base.flags.byte.hi.b1 = 1;
        }
        cur = wrap(nc, 6.2831855f);
        {
            Character *b = o->base.owner;
            if (b->yaw != cur) b->yaw_changed = 1;
            b->yaw = cur;
        }
    }
}
