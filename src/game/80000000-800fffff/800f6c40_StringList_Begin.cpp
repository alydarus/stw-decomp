/* StringList_Begin @ 800f6c40  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void StringIterator_Init(void *, S *, void *);
extern "C" void StringList_Begin(void *d, S *s) { StringIterator_Init(d, s, s->n ? s->data : 0); }
