/* 8025adfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5OwnerPC2V4 */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct D : Activity {
    V4 v; float x20; int x24; u8 x28;
    virtual void d0();
    D(Owner *o, const V4 *p);
};
D::D(Owner *o, const V4 *p) : Activity(o, 0xc7) {
    o->f30c.b6 = 1;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    o->f236.b2 = 0;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    loopN(o, 0x2c, 2);
    x24 = 0;
    x28 = 0;
    x20 = -1.0f;
}
