/* FUN_800fa680 @ 800fa680  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800fa70c(V *);
extern "C" void fn_800fa6e8(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fa680(V *t, short f);
extern "C" V *fn_800fa680(V *t, short f) {
    if (t) {
        fn_800fa70c(t);
        if (t->p) fn_800fa680(t->p, 1);
        fn_800fa6e8(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
