/* NamedItemList_dtor @ 800fd880  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void NamedItemList_DestroyItems(V *);
extern "C" void NamedItemList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *NamedItemList_dtor(V *t, short f);
extern "C" V *NamedItemList_dtor(V *t, short f) {
    if (t) {
        NamedItemList_DestroyItems(t);
        if (t->p) NamedItemList_dtor(t->p, 1);
        NamedItemList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
