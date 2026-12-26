/* Ent_ACT_CHANGE_CHARACTER_dtor @ 8003ac94  EXACT with GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) */
#include "match/ctx.h"
struct S { void *vt; int a; int b; int c; };
extern "C" char __vt__10D_8031408c[], D_803145BC[], D_80311D24[], D_80316CF0[];
extern "C" void Memory_Free(S *);
extern "C" S *Ent_ACT_CHANGE_CHARACTER_dtor(S *t, short f) {
    if (t) {
        t->vt = __vt__10D_8031408c;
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
        if (f > 0) Memory_Free(t);
    }
    return t;
}
