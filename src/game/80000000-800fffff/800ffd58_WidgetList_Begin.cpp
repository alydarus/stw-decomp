/* WidgetList_Begin @ 800ffd58  EXACT with GC/2.7 -O4,s -str pool (clone of template u1.cpp @ 800f60cc) */
#include "match/ctx.h"
struct S { void *data; int a; int b; int c; unsigned n; };
extern "C" void WidgetIterator_ctor(void *, S *, void *);
extern "C" void WidgetList_Begin(void *d, S *s) { WidgetIterator_ctor(d, s, s->n ? s->data : 0); }
