/* 80028954 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_AimAtTarget; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names: Activity.owner (w6_types.h); char_type of include/include/character_generated.h; target: the second character of the activity, +0x18
   as in 8002488c and 80026788; +0x1c4 is set only when the yaw changes, yawChanged as in 8001e0f4 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


/* Turns the owner towards the direction from target to the point returned by 80029318, at most TurnStep() per call, and sets yawChanged when
 * the angle changed. Xbox twin: 0x71960, same statement order.
 * TurnStep(): the member of the same name and the same four uses as in the exact 801c8d60 (0x10 of the object at 0x310 of the
 * actor, times the frame time, times 4). The limit is not kept in a variable: the Xbox build multiplies the rate by -4 for the
 * lower test (0x71a11) and only afterwards, on the other path, by 4 for the upper one (0x71a23).
 * Grey, as in 801c8d60: that the factor 4 sits in the helper is our reading. Kept in a local the same instructions come out in
 * other registers (90.4), written out at the four places without a member too (88.5). */
struct DT {
    f32 x0;
    f32 x4;
    char p8[8];
};
extern "C" DT D_80360434;
/* functions of this file on the shared BattleStats */
struct Turn : BattleStats {
    f32 TurnStep() const { return 4.0f * (target_angular_velocity * D_80360434.x4); }
};
struct O {
    ActivityData base; char p10[0x18 - 0x10];
    Character *target;
};
extern "C" {
void Actb7_Throw_PredictTarget(O *, V4 *, void *);
double atan2(double, double);
void AimAtTarget__11Actb7_ThrowFP2V4(O *o, void *k);
}
static inline int Round(f32 v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline f32 Wrap(f32 a) { return a - 6.2831855f * (f32)Round(a / 6.2831855f); }
void AimAtTarget__11Actb7_ThrowFP2V4(O *o, void *k)
{
    V4 v;
    Actb7_Throw_PredictTarget(o, &v, k);
    f32 a = atan2(v.x - o->target->pos.x, v.z - o->target->pos.z);
    Character *e = o->base.owner;
    if (e->char_type == 0x2f) a -= 2.3561945f;
    f32 c = e->yaw;
    f32 d = Wrap(a - c);
    if (d < -((const Turn *)e->health.stats)->TurnStep()) d = -((const Turn *)e->health.stats)->TurnStep();
    else if (d > ((const Turn *)e->health.stats)->TurnStep()) d = ((const Turn *)e->health.stats)->TurnStep();
    f32 r = Wrap(d + c);
    if (c != r) e->yaw_changed = 1;
    e->yaw = r;
}
