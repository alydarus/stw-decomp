/* 801c9b90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_8032FEECFP5OwnerP1R */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct R { char p[6]; u16 x6; };
struct M { int a, b; B8 f; int c; M() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct V3 { float x, y, z; };
extern char *sda13_m69c0;
extern "C" int fn_8021d4f4(void *, void *, int, int, Owner *, V3 *);
struct Activity_8032FEEC : Activity {
    R *x10; int x14; int x18, x1c, x20; float x24; char p28[4]; int x2c; M m;
    virtual void d0();
    Activity_8032FEEC(Owner *o, R *r);
};
Activity_8032FEEC::Activity_8032FEEC(Owner *o, R *r) : Activity(o, 0xc0), x10(0) {
    x10 = r;
    if (r) x14 = r->x6;
    o->f30c.b1 = 1;
    x18 = -1;
    x1c = -1;
    x20 = -1;
    x2c = 0;
    loopN(o, 0x31, 2);
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x24 = 1.0f;
    V3 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    x20 = fn_8021d4f4(sda13_m69c0 + 0x1f8, &o->v, 0x13, -1, o, &v);
}
