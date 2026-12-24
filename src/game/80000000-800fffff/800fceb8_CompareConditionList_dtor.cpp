/* CompareConditionList_dtor @ 800fceb8  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void CompareConditionList_DestroyItems(V *);
extern "C" void CompareConditionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *CompareConditionList_dtor(V *t, short f);
extern "C" V *CompareConditionList_dtor(V *t, short f) {
    if (t) {
        CompareConditionList_DestroyItems(t);
        if (t->p) CompareConditionList_dtor(t->p, 1);
        CompareConditionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
