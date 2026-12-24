/* 801648fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func check_view__11FollowProbeFPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Vec3;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Body {    /* where the unit is and goes */
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual const Vec3 *Destination();    /* vtable slot 0x18 */
};
struct Brain {
    TEN(a)
    virtual void v30();
    virtual u8 v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual u8 v50();
};
struct Unit {
    char p0[0x58];
    Body *body;
    Brain *brain;
};
struct FollowProbe {
    char p0[0x1c];
    Unit *unit;
    int state;
    void check_view(void *target);
};
extern "C" void FollowProbe_wait_for_view(FollowProbe *, void *, const Vec3 *);    /* walks towards the point */
extern "C" void FollowProbe_start_search_if_blocked(FollowProbe *, void *, const Vec3 *);    /* waits */
void FollowProbe::check_view(void *target) {
    const Vec3 *destination = unit->body->Destination();
    if (unit->brain->v34()) {
        if (unit->brain->v50()) FollowProbe_wait_for_view(this, target, destination);
    } else {
        FollowProbe_start_search_if_blocked(this, target, destination);
    }
}
