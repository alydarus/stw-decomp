/* Ent_ACT_TELEPORT_dtor @ 8003a194  EXACT GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 193 to 80270fcc, which builds this class (vtable
   80312278); the Xbox build names type 193 ET_ACT_TELEPORT. dtor: slot +0x7c. */
#include "match/ctx.h"
struct S { void *vt; int a; int b; int c; };
extern "C" char D_80312278[], D_803145BC[], D_80311D24[], D_80316CF0[];
extern "C" void Memory_Free(S *);
extern "C" S *Ent_ACT_TELEPORT_dtor(S *t, short f) {
    if (t) {
        t->vt = D_80312278;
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
