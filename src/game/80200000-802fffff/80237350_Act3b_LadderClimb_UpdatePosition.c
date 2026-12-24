/* 80237350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_UpdatePosition */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 Act3b_LadderClimb_IsGettingOnOrOff(ActivityData *);
extern u8 Act3b_LadderClimb_IsClimbing(ActivityData *);
extern u8 Act3b_LadderClimb_IsGettingOff(ActivityData *);
extern void Act3b_LadderClimb_KeepOnLadder(ActivityData *, V4 *);
extern void Act3b_LadderClimb_AddSideStep(ActivityData *, V4 *);
extern void Act3b_LadderClimb_AddClimbStep(ActivityData *, V4 *);
extern void SetMoveGoal__8ActivityFRC4Vec4(ActivityData *, V4 *);
void Act3b_LadderClimb_UpdatePosition(ActivityData *o) {
    V4 v;
    v.x = o->owner->pos.x;
    v.y = o->owner->pos.y;
    v.z = o->owner->pos.z;
    v.w = o->owner->pos.w;
    if (!Act3b_LadderClimb_IsGettingOnOrOff(o)) {
        if (o->owner->flags236.b1) {
            v.x = o->owner->move_goal.x;
            v.y = o->owner->move_goal.y;
            v.z = o->owner->move_goal.z;
            v.w = o->owner->move_goal.w;
        }
        Act3b_LadderClimb_KeepOnLadder(o, &v);
        if (Act3b_LadderClimb_IsClimbing(o)) Act3b_LadderClimb_AddClimbStep(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    } else if (Act3b_LadderClimb_IsGettingOff(o)) {
        if (o->owner->flags236.b1) {
            v.x = o->owner->move_goal.x;
            v.y = o->owner->move_goal.y;
            v.z = o->owner->move_goal.z;
            v.w = o->owner->move_goal.w;
        }
        Act3b_LadderClimb_AddSideStep(o, &v);
        Act3b_LadderClimb_AddClimbStep(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    }
}
