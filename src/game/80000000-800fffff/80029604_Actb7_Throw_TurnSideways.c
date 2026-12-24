/* Actb7_Throw_TurnSideways @ 80029604  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source: named fields, no raw offsets.
   Turns the owner towards a quarter-turn beside its target (side picks -pi/2 or +pi/2): the wrapped yaw error
   is clamped to 4 * stats->turn_speed * D_80360434[1] per step, then the yaw is wrapped to 2pi and stored,
   flagging yaw_changed when it changes.
   Evidence: `d < step` (not -step) is what the DOL tests: bge on the same fcmpo as `d > step`. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct Actb7_Throw { ActivityData base; char p10[0x18 - 0x10]; Character *target; } Actb7_Throw;

extern double atan2(double y, double x);
extern f32 D_80360434[];
f32 fabsf_ptr(f32 *v);

static inline int round_f(f32 v)
{
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}

static inline f32 wrap(f32 v, f32 period)
{
    return v - period * (f32)round_f(v / period);
}

static inline f32 yaw_to(const Character *from, const Character *to)
{
    return (f32)atan2(to->pos.x - from->pos.x, to->pos.z - from->pos.z);
}

void Actb7_Throw_TurnSideways(Actb7_Throw *t, u8 side)
{
    if (t->target) {
        f32 a = yaw_to(t->base.owner, t->target);
        f32 quarter = 1.5707964f;
        f32 goal;
        f32 yaw;
        f32 d;
        f32 step;
        if (side) goal = a - quarter; else goal = a + quarter;
        goal = wrap(goal, 6.2831855f);
        yaw = t->base.owner->yaw;
        d = wrap(goal - t->base.owner->yaw, 6.2831855f);
        step = 4.0f * (t->base.owner->health.stats->target_angular_velocity * D_80360434[1]);
        if (fabsf_ptr(&d) > step) {
            if (d > step) yaw += step;
            else if (d < step) yaw -= step;
        } else {
            yaw += d;
        }
        {
            f32 y = wrap(yaw, 6.2831855f);
            Character *o = t->base.owner;
            if (o->yaw != y) o->yaw_changed = 1;
            o->yaw = y;
        }
    }
}
