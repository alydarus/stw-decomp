/* Act0d_Celebrate_dtor @ 800151c8  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8031172c +8, slots 0x101-103 (Celebration) in 80014f68. Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
struct O { char pad[0x236]; unsigned char a : 5; unsigned char f : 1; unsigned char b : 2; };
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { int x0; O *owner; int x8; void *vtbl; };
extern "C" char D_8031172C[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *Act0d_Celebrate_dtor(W *t) {
    if (t) {
        t->vtbl = D_8031172C;
        t->owner->f = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
