/* FUN_800f6804 @ 800f6804  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void fn_800f66ac(void *, S *, void *);
extern "C" void fn_800f6804(void *d, S *s) { fn_800f66ac(d, s, s->n ? s->data : 0); }
