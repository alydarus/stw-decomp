/* FUN_800fc53c @ 800fc53c  EXACT with GC/2.7 -O4,s -str pool (clone of template t1.cpp @ 800f5e78) */
#include "match/ctx.h"
struct V { void *data; int n; int m; int cap; int d; };
extern "C" void *fn_800fc5a0(V *, unsigned);
extern "C" V *fn_800fc53c(V *t, unsigned c) {
    t->n = 0; t->m = 0;
    t->cap = c ? c : 8;
    t->d = 0;
    t->data = fn_800fc5a0(t, t->cap);
    return t;
}
