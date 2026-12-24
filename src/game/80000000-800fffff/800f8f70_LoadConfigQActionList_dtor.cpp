/* LoadConfigQActionList_dtor @ 800f8f70  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void LoadConfigQActionList_DestroyItems(V *);
extern "C" void LoadConfigQActionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *LoadConfigQActionList_dtor(V *t, short f);
extern "C" V *LoadConfigQActionList_dtor(V *t, short f) {
    if (t) {
        LoadConfigQActionList_DestroyItems(t);
        if (t->p) LoadConfigQActionList_dtor(t->p, 1);
        LoadConfigQActionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
