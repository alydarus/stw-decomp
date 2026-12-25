/* ReadMemoryCardQActionList_ctor @ 800f9c54  EXACT with GC/2.7 -O4,s -str pool (clone of template t1.cpp @ 800f5e78) */
#include "match/ctx.h"
struct V { void *data; int n; int m; int cap; int d; };
extern "C" void *Alloc__25ReadMemoryCardQActionListFUi(V *, unsigned);
extern "C" V *__ct__25ReadMemoryCardQActionListFi(V *t, unsigned c) {
    t->n = 0; t->m = 0;
    t->cap = c ? c : 8;
    t->d = 0;
    t->data = Alloc__25ReadMemoryCardQActionListFUi(t, t->cap);
    return t;
}
