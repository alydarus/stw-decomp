/* FUN_800f9348 @ 800f9348  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f93d4(V *);
extern "C" void fn_800f93b0(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800f9348(V *t, short f);
extern "C" V *fn_800f9348(V *t, short f) {
    if (t) {
        fn_800f93d4(t);
        if (t->p) fn_800f9348(t->p, 1);
        fn_800f93b0(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
