/* 800a6958 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5e_AxeThrowAim_Update */
/* Character fields from character_generated.h, battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is
 * written with a new value). */
#include "match/ctx.h"
/* 800153f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5e_AxeThrowAim_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { ActivityData base; Character *x10; unsigned int x14; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern double atan2(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float ang(Character *me, Character *tg) { return (float)atan2(tg->pos.x - me->pos.x, tg->pos.z - me->pos.z); }
void Update__17Act5e_AxeThrowAimFv(O *o) {
    Character *tg;
    Character *a;
    a = o->base.owner;
    tg = a->aim_target;
    if (!a->flags236.b5 && !a->flags236.b3) a->flags236.b5 = 1;
    if (tg) {
        float t = ang(o->base.owner, tg);
        float cur = o->base.owner->yaw;
        float d = wrap(t - o->base.owner->yaw, 6.2831855f);
        float step = o->base.owner->health.stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&d) > step) {
            if (d > step) cur += step;
            else cur -= step;
        } else {
            cur += d;
        }
        cur = wrap(cur, 6.2831855f);
        {
            Character *b = o->base.owner;
            if (b->yaw != cur) b->yaw_changed = 1;
            b->yaw = cur;
        }
    }
}
