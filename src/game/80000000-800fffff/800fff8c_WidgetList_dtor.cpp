/* WidgetList_dtor @ 800fff8c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void WidgetList_Clear(V *);
extern "C" void WidgetList_FreeData(V *, void *);
extern "C" V *__dt__10WidgetListFv(V *t, short f);
extern "C" V *__dt__10WidgetListFv(V *t, short f) {
    if (t) {
        WidgetList_Clear(t);
        if (t->p) __dt__10WidgetListFv(t->p, 1);
        WidgetList_FreeData(t, t->data);
        if (f > 0) operator delete(t);
    }
    return t;
}
