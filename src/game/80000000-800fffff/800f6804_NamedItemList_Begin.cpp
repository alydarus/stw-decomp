/* NamedItemList_Begin @ 800f6804  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void NamedItemIterator_ctor(void *, S *, void *);
extern "C" void NamedItemList_Begin(void *d, S *s) { NamedItemIterator_ctor(d, s, s->n ? s->data : 0); }
