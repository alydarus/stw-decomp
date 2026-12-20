/* Ent_ACT_CIVILIAN_PANIC_vm31 @ 8003aaec  EXACT with GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) */
#include "match/ctx.h"
struct S { void *vt; int a; int b; int c; };
extern "C" char D_80313A10[], D_803145BC[], D_80311D24[], D_80316CF0[];
extern "C" void fn_80268d78(S *);
extern "C" S *fn_8003aaec(S *t, short f) {
    if (t) {
        t->vt = D_80313A10;
        if (t) {
            t->vt = D_803145BC;
            if (t) {
                t->vt = D_80311D24;
                if (t) {
                    t->vt = D_80316CF0;
                    t->b = 0;
                    t->c = 0;
                }
            }
        }
        if (f > 0) fn_80268d78(t);
    }
    return t;
}
