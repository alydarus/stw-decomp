/* begin__10WidgetListCFv @ 800ffd58  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void WidgetIterator_ctor(void *, S *, void *);
extern "C" void begin__10WidgetListCFv(void *d, S *s) { WidgetIterator_ctor(d, s, s->n ? s->data : 0); }
