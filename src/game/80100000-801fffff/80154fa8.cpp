/* 80154fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x34c]; int x34c; };
extern Owner *sda13_m7708;
extern char D_803af484[];
extern "C" void fn_80204340(void *, int, Owner *);
struct D_80323998 : Activity {
    float x10; u8 x14; char p15[3]; int x18; u8 x1c, x1d; char p1e[2]; V4 v;
    virtual void d0();
    D_80323998(Owner *o);
};
D_80323998::D_80323998(Owner *o) : Activity(o, 0xa3) {
    o->f30c.b0 = 1;
    o->f308.b2 = 0;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    {
        Owner *p = sda13_m7708;
        v.x = p->v.x;
        v.y = p->v.y;
        v.z = p->v.z;
        v.w = p->v.w;
    }
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    x14 = 0;
    if (o->state != 0x32) loopN(o, 0x32, 2);
    x10 = -1.0f;
    x18 = -1;
    x1c = 0;
    x1d = 0;
    o->f233.b6 = 1;
    o->f233.b7 = 0;
    ((OwX *)o)->x34c = 0;
    fn_80204340(D_803af484, 0x77, o);
}
