/* FUN_800fcb90 @ 800fcb90  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800fcc1c(V *);
extern "C" void fn_800fcbf8(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fcb90(V *t, short f);
extern "C" V *fn_800fcb90(V *t, short f) {
    if (t) {
        fn_800fcc1c(t);
        if (t->p) fn_800fcb90(t->p, 1);
        fn_800fcbf8(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
