/* FUN_800feb20 @ 800feb20  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800febac(V *);
extern "C" void fn_800feb88(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800feb20(V *t, short f);
extern "C" V *fn_800feb20(V *t, short f) {
    if (t) {
        fn_800febac(t);
        if (t->p) fn_800feb20(t->p, 1);
        fn_800feb88(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
