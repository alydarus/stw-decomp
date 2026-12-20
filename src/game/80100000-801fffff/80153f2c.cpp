/* 80153f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x34c]; int x34c; };
struct D_803239e8 : Activity {
    V4 v;
    virtual void d0();
    D_803239e8(Owner *o);
};
D_803239e8::D_803239e8(Owner *o) : Activity(o, 0x9d) {
    o->f30c.b0 = 1;
    o->f308.b2 = 0;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    if (o->state != 0xb6) loopN(o, 0xb6, 2);
    float d = -40.0f;
    v.x = o->v.x;
    v.y = o->v.y;
    v.z = o->v.z;
    v.w = o->v.w;
    v.y = v.y + d;
    ((OwX *)o)->x34c = 2;
}
