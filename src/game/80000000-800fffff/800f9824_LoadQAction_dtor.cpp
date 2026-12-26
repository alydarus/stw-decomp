/* LoadQAction_dtor @ 800f9824  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char __vt__11LoadQAction[];
extern "C" void __dt__6ActionFv(V *, int);
extern "C" V *LoadQAction_dtor(V *t, short f) {
    if (t) {
        t->vtbl = __vt__11LoadQAction;
        __dt__6ActionFv(t, 0);
        if (f > 0) operator delete(t);
    }
    return t;
}
