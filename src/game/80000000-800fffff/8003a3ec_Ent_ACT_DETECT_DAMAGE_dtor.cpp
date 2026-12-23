/* Ent_ACT_DETECT_DAMAGE_dtor @ 8003a3ec  EXACT GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 95 to 8026d174, which builds this class (vtable
   803127e8); the Xbox build names type 95 ET_ACT_DETECT_DAMAGE; its think refills the health and reads the last
   hitter. dtor: slot +0x7c. */
#include "match/ctx.h"
struct S { void *vt; int a; int b; int c; };
extern "C" char D_803127E8[], D_803145BC[], D_80311D24[], D_80316CF0[];
extern "C" void fn_80268d78(S *);
extern "C" S *Ent_ACT_DETECT_DAMAGE_dtor(S *t, short f) {
    if (t) {
        t->vt = D_803127E8;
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
