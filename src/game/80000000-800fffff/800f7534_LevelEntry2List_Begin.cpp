/* begin__15LevelEntry2ListFv @ 800f7534  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void LevelEntry2Iterator_ctor(void *, S *, void *);
extern "C" void begin__15LevelEntry2ListFv(void *d, S *s) { LevelEntry2Iterator_ctor(d, s, s->n ? s->data : 0); }
