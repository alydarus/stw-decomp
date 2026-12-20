/* FUN_800fc9a4 @ 800fc9a4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800fca30(V *);
extern "C" void fn_800fca0c(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fc9a4(V *t, short f);
extern "C" V *fn_800fc9a4(V *t, short f) {
    if (t) {
        fn_800fca30(t);
        if (t->p) fn_800fc9a4(t->p, 1);
        fn_800fca0c(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
