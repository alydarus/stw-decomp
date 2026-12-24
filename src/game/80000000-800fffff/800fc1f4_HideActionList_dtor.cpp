/* HideActionList_dtor @ 800fc1f4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void HideActionList_DestroyItems(V *);
extern "C" void HideActionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *HideActionList_dtor(V *t, short f);
extern "C" V *HideActionList_dtor(V *t, short f) {
    if (t) {
        HideActionList_DestroyItems(t);
        if (t->p) HideActionList_dtor(t->p, 1);
        HideActionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
