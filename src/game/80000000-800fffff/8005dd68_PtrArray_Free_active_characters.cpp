/* PtrArray_Free_active_characters @ 8005dd68  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80268d78(void *);
extern "C" void PtrArray_Free_active_characters(V *t) {
    if (t->data) fn_80268d78(t->data);
    t->data = 0;
    t->n = 0;
}
