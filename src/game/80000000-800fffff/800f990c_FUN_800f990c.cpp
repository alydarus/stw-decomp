/* FUN_800f990c @ 800f990c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f9998(V *);
extern "C" void fn_800f9974(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800f990c(V *t, short f);
extern "C" V *fn_800f990c(V *t, short f) {
    if (t) {
        fn_800f9998(t);
        if (t->p) fn_800f990c(t->p, 1);
        fn_800f9974(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
