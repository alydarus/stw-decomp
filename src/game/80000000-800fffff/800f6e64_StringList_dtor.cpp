/* StringList_dtor @ 800f6e64  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void clear__10StringListFv(V *);
extern "C" void StringList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *__dt__10StringListFv(V *t, short f);
extern "C" V *__dt__10StringListFv(V *t, short f) {
    if (t) {
        clear__10StringListFv(t);
        if (t->p) __dt__10StringListFv(t->p, 1);
        StringList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
