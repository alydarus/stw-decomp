/* ResizeAction_dtor @ 800fb584  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char D_80323320[];
extern "C" void __dt__6ActionFv(V *, int);
extern "C" void fn_800f43c4(V *);
extern "C" V *ResizeAction_dtor(V *t, short f) {
    if (t) {
        t->vtbl = D_80323320;
        __dt__6ActionFv(t, 0);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
