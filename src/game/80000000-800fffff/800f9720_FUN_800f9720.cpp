/* FUN_800f9720 @ 800f9720  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f97ac(V *);
extern "C" void fn_800f9788(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800f9720(V *t, short f);
extern "C" V *fn_800f9720(V *t, short f) {
    if (t) {
        fn_800f97ac(t);
        if (t->p) fn_800f9720(t->p, 1);
        fn_800f9788(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
