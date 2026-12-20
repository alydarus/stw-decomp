/* FUN_800f7860 @ 800f7860  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f78ec(V *);
extern "C" void fn_800f78c8(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800f7860(V *t, short f);
extern "C" V *fn_800f7860(V *t, short f) {
    if (t) {
        fn_800f78ec(t);
        if (t->p) fn_800f7860(t->p, 1);
        fn_800f78c8(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
