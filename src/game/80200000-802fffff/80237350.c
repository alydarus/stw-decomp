/* 80237350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237350 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 fn_802391d8(ActivityData *);
extern u8 fn_80239200(ActivityData *);
extern u8 fn_80239188(ActivityData *);
extern void fn_8023788c(ActivityData *, V4 *);
extern void fn_80237c50(ActivityData *, V4 *);
extern void fn_80237e0c(ActivityData *, V4 *);
extern void SetMoveGoal__8ActivityFRC4Vec4(ActivityData *, V4 *);
void fn_80237350(ActivityData *o) {
    V4 v;
    v.x = o->owner->pos.x;
    v.y = o->owner->pos.y;
    v.z = o->owner->pos.z;
    v.w = o->owner->pos.w;
    if (!fn_802391d8(o)) {
        if (o->owner->flags236.b1) {
            v.x = o->owner->move_goal.x;
            v.y = o->owner->move_goal.y;
            v.z = o->owner->move_goal.z;
            v.w = o->owner->move_goal.w;
        }
        fn_8023788c(o, &v);
        if (fn_80239200(o)) fn_80237e0c(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    } else if (fn_80239188(o)) {
        if (o->owner->flags236.b1) {
            v.x = o->owner->move_goal.x;
            v.y = o->owner->move_goal.y;
            v.z = o->owner->move_goal.z;
            v.w = o->owner->move_goal.w;
        }
        fn_80237c50(o, &v);
        fn_80237e0c(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    }
}
