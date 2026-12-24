/* ResetSpartanActionList_dtor @ 800f87c0  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void ResetSpartanActionList_DestroyItems(V *);
extern "C" void ResetSpartanActionList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *ResetSpartanActionList_dtor(V *t, short f);
extern "C" V *ResetSpartanActionList_dtor(V *t, short f) {
    if (t) {
        ResetSpartanActionList_DestroyItems(t);
        if (t->p) ResetSpartanActionList_dtor(t->p, 1);
        ResetSpartanActionList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
