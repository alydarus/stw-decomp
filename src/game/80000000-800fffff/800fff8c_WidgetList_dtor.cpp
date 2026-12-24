/* WidgetList_dtor @ 800fff8c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_80100018(V *);
extern "C" void WidgetList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *__dt__10WidgetListFv(V *t, short f);
extern "C" V *__dt__10WidgetListFv(V *t, short f) {
    if (t) {
        fn_80100018(t);
        if (t->p) __dt__10WidgetListFv(t->p, 1);
        WidgetList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
