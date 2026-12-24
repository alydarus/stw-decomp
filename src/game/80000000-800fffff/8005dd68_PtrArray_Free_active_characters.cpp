/* PtrArray_Free_active_characters @ 8005dd68  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void Memory_Free(void *);
extern "C" void Free__11EffectArrayFv(V *t) {
    if (t->data) Memory_Free(t->data);
    t->data = 0;
    t->n = 0;
}
