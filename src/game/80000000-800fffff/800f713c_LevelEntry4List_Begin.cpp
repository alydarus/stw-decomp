/* begin__15LevelEntry4ListFv @ 800f713c  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void LevelEntry4Iterator_ctor(void *, S *, void *);
extern "C" void begin__15LevelEntry4ListFv(void *d, S *s) { LevelEntry4Iterator_ctor(d, s, s->n ? s->data : 0); }
