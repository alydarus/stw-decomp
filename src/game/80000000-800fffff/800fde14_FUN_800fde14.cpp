/* FUN_800fde14 @ 800fde14  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800fdea0(V *);
extern "C" void fn_800fde7c(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fde14(V *t, short f);
extern "C" V *fn_800fde14(V *t, short f) {
    if (t) {
        fn_800fdea0(t);
        if (t->p) fn_800fde14(t->p, 1);
        fn_800fde7c(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
