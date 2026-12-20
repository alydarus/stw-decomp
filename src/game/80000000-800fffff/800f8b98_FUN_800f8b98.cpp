/* FUN_800f8b98 @ 800f8b98  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f8c24(V *);
extern "C" void fn_800f8c00(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800f8b98(V *t, short f);
extern "C" V *fn_800f8b98(V *t, short f) {
    if (t) {
        fn_800f8c24(t);
        if (t->p) fn_800f8b98(t->p, 1);
        fn_800f8c00(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
