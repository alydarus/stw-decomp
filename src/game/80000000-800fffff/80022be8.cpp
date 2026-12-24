/* 80022be8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80022be8_cpp */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned char u8;
struct Owner;
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Owner *owner;
    int id;
    Activity(Owner *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
    virtual ~Activity();
};
struct Idle : Activity { Idle() : Activity(0, 0xd3) {} virtual ~Idle(); };
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Mtx { float m[16]; Mtx(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float p, float q, float r, float s) {
    m[0] = a; m[1] = b; m[2] = c; m[3] = d; m[4] = e; m[5] = f; m[6] = g; m[7] = h; m[8] = i; m[9] = j; m[10] = k; m[11] = l; m[12] = p; m[13] = q; m[14] = r; m[15] = s; } };
struct C5 { u16 r : 5, g : 5, b : 5, a : 1; C5(u8 x, u8 y, u8 z) : r(x >> 3), g(y >> 3), b(z >> 3) {} };
static Half g1(0x7fff);
static Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
/* shared header statics: the colours are built in place (lhz/rlwimi/sth on the object), so they have constructors */
struct Pal { C5 a, b, c, d, e; Pal() : a(0, 255, 0), b(0, 0, 255), c(255, 0, 0), d(0, 255, 255), e(255, 255, 255) {} };
static Pal gc;
static Idle gobj;
