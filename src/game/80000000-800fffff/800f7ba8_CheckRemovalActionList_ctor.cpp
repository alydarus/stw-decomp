/* CheckRemovalActionList_ctor @ 800f7ba8  EXACT with GC/2.7 -O4,s -str pool (clone of template t1.cpp @ 800f5e78) */
#include "match/ctx.h"
struct V { void *data; int n; int m; int cap; int d; };
extern "C" void *CheckRemovalActionList_Alloc(V *, unsigned);
extern "C" V *__ct__22CheckRemovalActionListFi(V *t, unsigned c) {
    t->n = 0; t->m = 0;
    t->cap = c ? c : 8;
    t->d = 0;
    t->data = CheckRemovalActionList_Alloc(t, t->cap);
    return t;
}
