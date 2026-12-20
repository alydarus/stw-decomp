/* FUN_800f7534 @ 800f7534  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void fn_800f73e4(void *, S *, void *);
extern "C" void fn_800f7534(void *d, S *s) { fn_800f73e4(d, s, s->n ? s->data : 0); }
