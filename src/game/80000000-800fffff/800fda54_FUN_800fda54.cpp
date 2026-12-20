/* FUN_800fda54 @ 800fda54  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800fdae0(V *);
extern "C" void fn_800fdabc(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fda54(V *t, short f);
extern "C" V *fn_800fda54(V *t, short f) {
    if (t) {
        fn_800fdae0(t);
        if (t->p) fn_800fda54(t->p, 1);
        fn_800fdabc(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
