/* FUN_800fff8c @ 800fff8c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_80100018(V *);
extern "C" void fn_800ffff4(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fff8c(V *t, short f);
extern "C" V *fn_800fff8c(V *t, short f) {
    if (t) {
        fn_80100018(t);
        if (t->p) fn_800fff8c(t->p, 1);
        fn_800ffff4(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
