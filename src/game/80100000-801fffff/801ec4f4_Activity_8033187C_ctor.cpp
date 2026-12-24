/* 801ec4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_8033187CFP5OwnerfPv */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(void *, void *);
struct Activity_8033187C : Activity {
    virtual void d0();
    Activity_8033187C(Owner *o, float yaw, void *arg);
};
Activity_8033187C::Activity_8033187C(Owner *o, float yaw, void *arg) : Activity(o, 0xaf) {
    o->f30c.b4 = 1;
    o->f236.b5 = 1;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    o->v24.x = 0.0f;
    o->v24.y = 0.0f;
    o->v24.z = 0.0f;
    o->v24.w = yaw;
    if (o->x50 != yaw) o->x1c4 = 1;
    o->x50 = yaw;
    SetMoveGoal__8ActivityFRC4Vec4(this, arg);
    loopN(o, 0xb, 2);
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 1;
}
