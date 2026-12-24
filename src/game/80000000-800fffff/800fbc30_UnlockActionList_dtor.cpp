/* UnlockActionList_dtor @ 800fbc30  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void UnlockActionList_DestroyItems(V *);
extern "C" void UnlockActionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *UnlockActionList_dtor(V *t, short f);
extern "C" V *UnlockActionList_dtor(V *t, short f) {
    if (t) {
        UnlockActionList_DestroyItems(t);
        if (t->p) UnlockActionList_dtor(t->p, 1);
        UnlockActionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
