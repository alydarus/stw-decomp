/* Act00_FrameWait_v1_dtor @ 80013488  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
#include "match/ctx.h"
struct O { char pad[0x236]; unsigned char a : 5; unsigned char f : 1; unsigned char b : 2; };
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { int x0; O *owner; int x8; void *vtbl; };
extern "C" char D_803117CC[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *fn_80013488(W *t) {
    if (t) {
        t->vtbl = D_803117CC;
        t->owner->f = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
