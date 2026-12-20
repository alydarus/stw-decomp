/* 800da43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800da43c */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct X { virtual ~X(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void v5(); };
struct E { int x0; int x4; X *x8; int xc; void *x10; int x14; char *x18; char p1c[0xa4 - 0x1c]; };
struct P8 { char *p; int x4; };
struct S64 { char p[0x64]; };
struct O { E *x0; int x4; void **x8; int xc; P8 *x10; int x14; S64 *x18; int x1c; u32 x20; u32 x24; };
extern "C" void fn_80268d78(void *);
extern "C" void fn_8003d968(S64 *);
extern "C" void fn_800da92c(O *);
extern "C" void fn_80063e80(void ***);
extern "C" void fn_800da86c(P8 **);
extern "C" void fn_800da7b0(S64 **);
extern "C" void fn_800da43c(O *o);
void fn_800da43c(O *o) {
    E *e;
    u32 i;
    u32 j;
    for (i = 0; i < o->x20; i++) {
        e = &o->x0[i];
        if (e->x18) fn_80268d78(e->x18 - 0x10);
        fn_80268d78(e->x10);
        e->x0 = 0;
        e->x4 = 0;
        if (e->x8) {
            e->x8->v5();
            delete e->x8;
            e->x8 = 0;
        }
    }
    o->x20 = 0;
    for (j = 0; j < o->x24; j++) {
        fn_80268d78(o->x8[j]);
        if (o->x10[j].p) fn_80268d78(o->x10[j].p - 0x10);
        fn_8003d968(&o->x18[j]);
    }
    o->x24 = 0;
    fn_800da92c(o);
    fn_80063e80(&o->x8);
    fn_800da86c(&o->x10);
    fn_800da7b0(&o->x18);
}
