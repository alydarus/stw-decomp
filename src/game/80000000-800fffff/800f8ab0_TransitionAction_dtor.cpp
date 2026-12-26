/* TransitionAction_dtor @ 800f8ab0  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char __vt__16TransitionAction[];
extern "C" void __dt__6ActionFv(V *, int);
extern "C" V *TransitionAction_dtor(V *t, short f) {
    if (t) {
        t->vtbl = __vt__16TransitionAction;
        __dt__6ActionFv(t, 0);
        if (f > 0) operator delete(t);
    }
    return t;
}
