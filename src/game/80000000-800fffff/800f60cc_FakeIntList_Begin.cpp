/* FakeIntList_Begin @ 800f60cc  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void FakeIntIterator_ctor(void *, S *, void *);
extern "C" void begin__11FakeIntListCFv(void *d, S *s) { FakeIntIterator_ctor(d, s, s->n ? s->data : 0); }
