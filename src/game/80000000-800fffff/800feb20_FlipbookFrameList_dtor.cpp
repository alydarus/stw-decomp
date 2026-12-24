/* FlipbookFrameList_dtor @ 800feb20  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void FlipbookFrameList_DestroyItems(V *);
extern "C" void FlipbookFrameList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *__dt__17FlipbookFrameListFv(V *t, short f);
extern "C" V *__dt__17FlipbookFrameListFv(V *t, short f) {
    if (t) {
        FlipbookFrameList_DestroyItems(t);
        if (t->p) __dt__17FlipbookFrameListFv(t->p, 1);
        FlipbookFrameList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
