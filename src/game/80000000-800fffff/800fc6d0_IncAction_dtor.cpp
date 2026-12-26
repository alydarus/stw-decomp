/* IncAction_dtor @ 800fc6d0  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char __vt__9IncAction[];
extern "C" void __dt__6ActionFv(V *, int);
extern "C" V *IncAction_dtor(V *t, short f) {
    if (t) {
        t->vtbl = __vt__9IncAction;
        __dt__6ActionFv(t, 0);
        if (f > 0) operator delete(t);
    }
    return t;
}
