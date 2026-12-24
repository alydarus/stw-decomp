/* Activity_803316FC_turn_to_target @ 801dd9dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dd4cc gives link +0x18 and state +0x3a, aim_pose.h gives aim and yaw.
 * GC 801dda2c passes the x/z differences to fn_802d1ea0 (802d1ea0, double result rounded
 * by frsp) before 80023978 turns the owner. See character_generated.h for the positions. */
#include "match/ctx.h"

typedef struct Aim {
    u8 on;
    char p1[3];
    f32 yaw;
} Aim;

typedef struct Character {
    char p0[0x14];
    f32 pos_x, pos_y, pos_z;
    char p20[0xbc - 0x20];
    Aim *aim;
} Character;

typedef struct Activity {
    char p0[4];
    Character *owner;
    char p8[0x18 - 8];
    Character *link;
    char p1c[0x3a - 0x1c];
    u8 state;
} Activity;

void CombatActivity_TurnTo(Activity *, f32);
double atan2(double, double);

void Activity_803316FC_turn_to_target(Activity *activity)
{
    u8 state = activity->state;
    Aim *aim;

    if ((state >> 7) & 1) {
        Character *link = activity->link;
        if (link && ((state >> 3) & 1)) {
            Character *owner = activity->owner;
            f32 x = link->pos_x;
            CombatActivity_TurnTo(activity, (f32)atan2(x - owner->pos_x, link->pos_z - owner->pos_z));
            return;
        }
    }
    aim = activity->owner->aim;
    if ((aim->on >> 7) & 1) {
        CombatActivity_TurnTo(activity, aim->yaw);
    }
}
