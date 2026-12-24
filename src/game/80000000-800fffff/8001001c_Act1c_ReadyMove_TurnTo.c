/* 8001001c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1c_ReadyMove_TurnTo; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Field names as in the matched siblings 80017ab8 and 80013e30 (pos, yaw, yawChanged, targetPos, targetAngle, targetDelta, stats->turnRate). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
extern float D_80360434[];
extern float fabsf_ptr(float *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 Act1c_ReadyMove_TurnTo(ActivityData *o, float t) {
    u8 r = 0;
    float cur = o->owner->yaw;
    float d = wrap(t - o->owner->yaw, 6.2831855f);
    float step = o->owner->health.stats->target_angular_velocity * D_80360434[1];
    if (fabsf_ptr(&d) > step) {
        if (d > step) cur += step;
        else if (d < -step) cur -= step;
    } else {
        r = 1;
        cur += d;
    }
    cur = wrap(cur, 6.2831855f);
    {
        Character *a = o->owner;
        if (a->yaw != cur) a->yaw_changed = 1;
        a->yaw = cur;
    }
    return r;
}
