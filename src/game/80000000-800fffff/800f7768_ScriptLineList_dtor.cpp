/* ScriptLineList_dtor @ 800f7768  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800f77f4(V *);
extern "C" void fn_800f77d0(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *__dt__14ScriptLineListFv(V *t, short f);
extern "C" V *__dt__14ScriptLineListFv(V *t, short f) {
    if (t) {
        fn_800f77f4(t);
        if (t->p) __dt__14ScriptLineListFv(t->p, 1);
        fn_800f77d0(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
