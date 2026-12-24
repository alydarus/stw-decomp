/* 800a7a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__22Activity_BallistaGetOnFP9CharacterP8Ballista */
/* Field names: use_point (80191080: a character has to stand there), yaw (80190204 copies +0x110) */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
/* the ballista (entity with table 8032e4c4, see 80036f3c), not a Character: these offsets are its own angle and position */
struct Ballista { char p0[0x15c]; float yaw; char p160[4]; V4 use_point; };
struct Activity_BallistaGetOn : Activity {
    Ballista *x10;
    virtual void d0();
    Activity_BallistaGetOn(Character *o, Ballista *x);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity *, const V4 *);
Activity_BallistaGetOn::Activity_BallistaGetOn(Character *o, Ballista *x) : Activity(o, 0xb9) {
    o->state30c.b6 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    x10 = x;
    o->flags233.b7 = 0;
    o->flags236.b2 = 0;
    o->flags236.b5 = 1;
    o->flags236.b6 = 1;
    {
        V4 t; t.x = x10->use_point.x; t.y = x10->use_point.y; t.z = x10->use_point.z; t.w = x10->use_point.w;
        SetMoveGoal__8ActivityFRC4Vec4(this, &t);
    }
    {
        float a = x10->yaw;
        if (o->yaw != a) o->yaw_changed = 1;
        o->yaw = a;
    }
    loop(o, 0x14a);
    o->flags5d1.b2 = 1;
}
