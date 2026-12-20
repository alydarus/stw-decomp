/* Act6b_FaceObjectAnim_dtor @ 8001e120  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
#include "match/ctx.h"
struct O { char pad[0x236]; unsigned char a : 5; unsigned char f : 1; unsigned char b : 2; };
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { int x0; O *owner; int x8; void *vtbl; };
extern "C" char D_80311908[];
extern "C" void fn_80022bbc(W *, int);
extern "C" W *fn_8001e120(W *t) {
    if (t) {
        t->vtbl = D_80311908;
        t->owner->f = 0;
        fn_80022bbc(t, 0);
    }
    return t;
}
