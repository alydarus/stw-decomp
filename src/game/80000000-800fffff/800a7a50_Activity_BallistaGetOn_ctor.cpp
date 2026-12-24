/* 800a7a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__22Activity_BallistaGetOnFP9CharacterP9Character */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Activity_BallistaGetOn : Activity {
    Character *x10;
    virtual void d0();
    Activity_BallistaGetOn(Character *o, Character *x);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity_BallistaGetOn *, const V4 *);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity_BallistaGetOn *, const V4 *);
Activity_BallistaGetOn::Activity_BallistaGetOn(Character *o, Character *x) : Activity(o, 0xb9) {
    o->state30c.b6 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    x10 = x;
    o->flags233.b7 = 0;
    o->flags236.b2 = 0;
    o->flags236.b5 = 1;
    o->flags236.b6 = 1;
    {
        V4 t; t.x = x10->anim.bounds_lo.y; t.y = x10->anim.bounds_lo.z; t.z = x10->anim.bounds_lo.w; t.w = x10->anim.bounds_hi.x;
        SetMoveGoal__8ActivityFRC4Vec4(this, &t);
    }
    {
        float a = x10->anim.matrix.m[3][3];
        if (o->yaw != a) o->yaw_changed = 1;
        o->yaw = a;
    }
    loop(o, 0x14a);
    o->flags5d1.b2 = 1;
}
