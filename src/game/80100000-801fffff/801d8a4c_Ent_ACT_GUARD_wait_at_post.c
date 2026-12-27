/* Ent_ACT_GUARD_wait_at_post @ 801d8a4c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "match/ent_classes.h"
void Activities_StartFrameWaitStyle(ActivityData *, s32, s32);
void Ent_ACT_GUARD_wait_at_post(Ent_ACT_GUARD *guard) {
    ActivityData *activity;
    guard->state = 3;
    activity = &guard->order.owner->activity.data;
    if (activity->id != 0 && activity->flags.half.f2) Activities_StartFrameWaitStyle(activity, -1, guard->wait_arg);
}
