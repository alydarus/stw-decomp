/* SaveConfigQActionList_dtor @ 800f8d84  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void SaveConfigQActionList_DestroyItems(V *);
extern "C" void SaveConfigQActionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *SaveConfigQActionList_dtor(V *t, short f);
extern "C" V *SaveConfigQActionList_dtor(V *t, short f) {
    if (t) {
        SaveConfigQActionList_DestroyItems(t);
        if (t->p) SaveConfigQActionList_dtor(t->p, 1);
        SaveConfigQActionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
