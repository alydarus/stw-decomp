/* Act2c_SSSweepAttack_turn_to_target @ 801dd9dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dd4cc gives link +0x18 and state +0x3a, aim_pose.h gives aim and yaw.
 * GC 801dda2c passes the x/z differences to fn_802d1ea0 (802d1ea0, double result rounded
 * by frsp) before 80023978 turns the owner. See character_generated.h for the positions. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct PlayerProgress {
    u8 on;
    char p1[3];
    f32 yaw;
} PlayerProgress;


typedef struct OwnActivity {
    ActivityData base; char p10[0x18 - 0x10];
    Character *link;
    char p1c[0x3a - 0x1c];
    u8 state;
} OwnActivity;

void CombatActivity_TurnTo(OwnActivity *, f32);
double atan2(double, double);

void Act2c_SSSweepAttack_turn_to_target(OwnActivity *activity)
{
    u8 state = activity->state;
    PlayerProgress *aim;

    if ((state >> 7) & 1) {
        Character *link = activity->link;
        if (link && ((state >> 3) & 1)) {
            Character *owner = activity->base.owner;
            f32 x = link->pos.x;
            CombatActivity_TurnTo(activity, (f32)atan2(x - owner->pos.x, link->pos.z - owner->pos.z));
            return;
        }
    }
    aim = activity->base.owner->progress;
    if ((aim->on >> 7) & 1) {
        CombatActivity_TurnTo(activity, aim->yaw);
    }
}
