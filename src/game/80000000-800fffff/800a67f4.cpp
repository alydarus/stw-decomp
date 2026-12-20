/* 800a67f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct Owner { char pad[0xe0]; Tm tm; char pad2[0x194 - 0xf0]; int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state;
    unsigned char b7 : 1, b6 : 7; char pad3[0x30c - 0x1b1]; unsigned char c0 : 5, c5 : 1, c6 : 2; };
extern void stop(Tm *);
extern void start(Tm *, Tm *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Activity {
    unsigned short flags;
    Owner *owner; int id;
    virtual void d0();
    Activity(Owner *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
};
struct D_8031bba8 : Activity {
    virtual void d0();
    D_8031bba8(Owner *o);
};
D_8031bba8::D_8031bba8(Owner *o) : Activity(o, 0x5e) {
    o->c5 = 1;
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 1;
    if (o->b7) stop(&o->tm);
    o->state = 0x1a;
    o->x198 = 0.0f;
    o->x19c = 1.0f;
    o->n = (int)(o->x198 / 0.05f);
    o->b7 = 1;
    o->x1a0 = o->x198;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->x1a4 = e - o->x1a0; }
    start(&o->tm, &o->tm);
}
