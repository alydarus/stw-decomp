/* Ent_ACT_GUARD_wait_at_post @ 801d8a4c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
typedef struct Ent_ACT_GUARD { char p0[0x20]; Character *owner; char p24[0x78 - 0x24]; s32 state; s32 wait_arg; } Ent_ACT_GUARD;
void fn_8001e874(ActivityData *, s32, s32);
void Ent_ACT_GUARD_wait_at_post(Ent_ACT_GUARD *guard) {
    ActivityData *activity;
    guard->state = 3;
    activity = &guard->owner->activity.data;
    if (activity->id != 0 && activity->flags.half.f2) fn_8001e874(activity, -1, guard->wait_arg);
}
