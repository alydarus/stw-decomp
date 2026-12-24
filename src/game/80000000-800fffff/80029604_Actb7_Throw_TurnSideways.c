/* Actb7_Throw_TurnSideways @ 80029604  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source: named fields, no raw offsets.
   Turns the owner towards a quarter-turn beside its target (side picks -pi/2 or +pi/2): the wrapped yaw error
   is clamped to 4 * stats->turn_speed * D_80360434[1] per step, then the yaw is wrapped to 2pi and stored,
   flagging yaw_changed when it changes.
   Evidence: `d < step` (not -step) is what the DOL tests: bge on the same fcmpo as `d > step`. */
#include "match/ctx.h"

typedef struct BattleStats { char p0[0x10]; f32 turn_speed; } BattleStats;
typedef struct Ch {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0x1c4 - 0x54];
    u8 yaw_changed;
    char p1c5[0x310 - 0x1c5];
    BattleStats *stats;
} Ch;
typedef struct Turn { int id; Ch *owner; char p8[0x18 - 8]; Ch *target; } Turn;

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

static inline f32 yaw_to(const Ch *from, const Ch *to)
{
    return (f32)atan2(to->x - from->x, to->z - from->z);
}

void Actb7_Throw_TurnSideways(Turn *t, u8 side)
{
    if (t->target) {
        f32 a = yaw_to(t->owner, t->target);
        f32 quarter = 1.5707964f;
        f32 goal;
        f32 yaw;
        f32 d;
        f32 step;
        if (side) goal = a - quarter; else goal = a + quarter;
        goal = wrap(goal, 6.2831855f);
        yaw = t->owner->yaw;
        d = wrap(goal - t->owner->yaw, 6.2831855f);
        step = 4.0f * (t->owner->stats->turn_speed * D_80360434[1]);
        if (fabsf_ptr(&d) > step) {
            if (d > step) yaw += step;
            else if (d < step) yaw -= step;
        } else {
            yaw += d;
        }
        {
            f32 y = wrap(yaw, 6.2831855f);
            Ch *o = t->owner;
            if (o->yaw != y) o->yaw_changed = 1;
            o->yaw = y;
        }
    }
}
