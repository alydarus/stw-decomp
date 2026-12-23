/* FUN_800feb20 @ 800feb20  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void fn_800febac(V *);
extern "C" void fn_800feb88(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *__dt__13List_800feb20Fv(V *t, short f);
extern "C" V *__dt__13List_800feb20Fv(V *t, short f) {
    if (t) {
        fn_800febac(t);
        if (t->p) __dt__13List_800feb20Fv(t->p, 1);
        fn_800feb88(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
