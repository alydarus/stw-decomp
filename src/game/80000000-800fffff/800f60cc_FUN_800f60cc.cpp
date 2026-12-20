/* FUN_800f60cc @ 800f60cc  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void fn_800f5f7c(void *, S *, void *);
extern "C" void fn_800f60cc(void *d, S *s) { fn_800f5f7c(d, s, s->n ? s->data : 0); }
