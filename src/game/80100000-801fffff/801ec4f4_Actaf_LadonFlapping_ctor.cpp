/* 801ec4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__19Actaf_LadonFlappingFP9CharacterfPv */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(void *, void *);
struct Actaf_LadonFlapping : Activity {
    virtual void d0();
    Actaf_LadonFlapping(Character *o, float yaw, void *arg);
};
Actaf_LadonFlapping::Actaf_LadonFlapping(Character *o, float yaw, void *arg) : Activity(o, 0xaf) {
    o->state30c.b4 = 1;
    o->flags236.b5 = 1;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    o->flags233.b7 = 1;
    o->vel.x = 0.0f;
    o->vel.y = 0.0f;
    o->vel.z = 0.0f;
    o->vel.w = yaw;
    if (o->yaw != yaw) o->yaw_changed = 1;
    o->yaw = yaw;
    SetMoveGoal__8ActivityFRC4Vec4(this, arg);
    loopN(o, 0xb, 2);
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 1;
}
