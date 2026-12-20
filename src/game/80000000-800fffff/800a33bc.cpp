/* 800a33bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a33bc */
//CPP
#include "match/ctx.h"

struct X { unsigned char a : 1, f6 : 1, c : 6; unsigned char b0 : 1, b1 : 1, fl : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char pad[0xbc]; X *x; char pad2[0xc4 - 0xc0]; int busy; char pad3[0x5cc - 0xc8]; int mode; };
struct B0 { int a; O *o; int b; };
extern bool q(X *); extern void r(X *);
struct Activity : B0 { virtual ~Activity(); virtual void v1() = 0; virtual void v2() = 0; };    /* vtable 0x8031BC48: both 0 */
struct Mid : Activity {
    ~Mid() {
        if (o && o->busy == 0 && q(o->x)) {
            bool b = o->x->fl;
            o->x->fl = 0;
            if (!b) r(o->x);
        }
    }
};
extern "C" Mid *fn_800a33bc(Mid *p) { p->Mid::~Mid(); return p; }
