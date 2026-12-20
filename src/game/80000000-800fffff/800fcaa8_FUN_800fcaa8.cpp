/* FUN_800fcaa8 @ 800fcaa8  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char D_80322DC8[];
extern "C" void fn_800f5024(V *, int);
extern "C" void fn_800f43c4(V *);
extern "C" V *fn_800fcaa8(V *t, short f) {
    if (t) {
        t->vtbl = D_80322DC8;
        fn_800f5024(t, 0);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
