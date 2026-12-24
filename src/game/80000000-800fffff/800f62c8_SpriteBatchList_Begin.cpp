/* SpriteBatchList_Begin @ 800f62c8  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void SpriteBatchIterator_ctor(void *, S *, void *);
extern "C" void Begin__15SpriteBatchListFv(void *d, S *s) { SpriteBatchIterator_ctor(d, s, s->n ? s->data : 0); }
