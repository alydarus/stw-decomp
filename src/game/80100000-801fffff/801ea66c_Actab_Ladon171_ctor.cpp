/* 801ea66c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__14Actab_Ladon171FP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct Actab_Ladon171 : Activity {
    int x10; char p14[0x1c - 0x14]; float x1c, x20, x24; B8 f28;
    virtual void d0();
    Actab_Ladon171(Owner *o);
};
Actab_Ladon171::Actab_Ladon171(Owner *o) : Activity(o, 0xab) {
    o->f239.b5 = 1;
    o->f30c.b4 = 1;
    o->f236.b5 = 1;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    loopN(o, 0xb, 2);
    x10 = 0;
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 0;
    f28.b0 = 0;
    f28.b1 = 0;
    f28.b3 = 0;
    f28.b2 = 0;
    x1c = 0.0f;
    x24 = o->x50;
    x20 = 0.0f;
}
