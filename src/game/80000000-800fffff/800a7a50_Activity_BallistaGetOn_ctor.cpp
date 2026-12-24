/* 800a7a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__22Activity_BallistaGetOnFP5OwnerP1X */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct X { char p[0x15c]; float a; char p2[0x164 - 0x160]; V4 v; };
struct Activity_BallistaGetOn : Activity {
    X *x10;
    virtual void d0();
    Activity_BallistaGetOn(Owner *o, X *x);
    void set(V4 *);
};
Activity_BallistaGetOn::Activity_BallistaGetOn(Owner *o, X *x) : Activity(o, 0xb9) {
    o->f30c.b6 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    x10 = x;
    o->f233.b7 = 0;
    o->f236.b2 = 0;
    o->f236.b5 = 1;
    o->f236.b6 = 1;
    {
        V4 t; t.x = x10->v.x; t.y = x10->v.y; t.z = x10->v.z; t.w = x10->v.w;
        set(&t);
    }
    {
        float a = x10->a;
        if (o->x50 != a) o->x1c4 = 1;
        o->x50 = a;
    }
    loop(o, 0x14a);
    o->f5d1.b2 = 1;
}
