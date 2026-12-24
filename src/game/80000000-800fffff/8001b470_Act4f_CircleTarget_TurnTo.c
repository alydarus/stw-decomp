/* 8001b470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_TurnTo */
/* Field names: target_angular_velocity (battlestats_generated.h); stats, yaw (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x44 - 0x10]; u8 fast_turn; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern void TurnOnSpot__18Act4f_CircleTargetFf(O *, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 Act4f_CircleTarget_TurnTo(O *o, float t) {
    float cur = o->base.owner->yaw;
    float d = wrap(t - cur, 6.2831855f);
    float step = o->base.owner->health.stats->target_angular_velocity * D_80360434[1];
    float lim;
    if (o->fast_turn) lim = 2.0f * step;
    else lim = 20.0f * step;
    if (fabsf_ptr(&d) > lim) {
        TurnOnSpot__18Act4f_CircleTargetFf(o, d);
        return 0;
    }
    o->base.owner->flags233.b6 = 1;
    o->fast_turn = 0;
    if (d > step) cur += step;
    else if (d < -step) cur -= step;
    else cur = t;
    cur = wrap(cur, 6.2831855f);
    {
        Character *a = o->base.owner;
        if (a->yaw != cur) a->yaw_changed = 1;
        a->yaw = cur;
    }
    return 1;
}
