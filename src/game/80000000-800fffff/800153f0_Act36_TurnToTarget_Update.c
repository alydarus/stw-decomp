/* 800153f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act36_TurnToTarget_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311718 of Act36_TurnToTarget (8001560c, 800156f8), id 0x36; 800153f0 turns the owner to the target.
 * Field names as in the matched siblings 80017ab8 and 80013e30 (pos, yaw, yawChanged, targetPos, targetAngle, targetDelta, stats->turnRate). target / targetId: the constructor 80015220 stores its target and the halfword at target+6. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[6]; u16 x6; char p8[0xc]; V4 pos; } T;
typedef struct { ActivityData base; T *target; unsigned int targetId; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern double atan2(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float ang(Character *me, T *tg) { return (float)atan2(tg->pos.x - me->pos.x, tg->pos.z - me->pos.z); }
void Update__18Act36_TurnToTargetFv(O *o) {
    Character *a;
    if (o->target && o->targetId != o->target->x6) o->target = 0;
    a = o->base.owner;
    if (!a->flags236.b5 && !a->flags236.b3) a->flags236.b5 = 1;
    if (o->target) {
        float t = ang(o->base.owner, o->target);
        float cur = o->base.owner->yaw;
        float d = wrap(t - o->base.owner->yaw, 6.2831855f);
        float step = o->base.owner->health.stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&d) > step) {
            if (d > step) cur += step;
            else if (d < -step) cur -= step;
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
