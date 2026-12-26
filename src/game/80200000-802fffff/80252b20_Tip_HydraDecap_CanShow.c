/* Tip_HydraDecap_CanShow @ 80252b20  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* D_80448bc0: global game state; field names are address names */
struct G { char pad0[0x753]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad754[0x20]; u16 v774; u16 v776; char pad[0x100]; };
extern struct G D_80448bc0;
extern u32 D_80449338[];
extern float sda13_m8000;
struct T { char pad0[0x10]; u32 slot; u32 frames; char pad18[4]; u8 v1c; };
int CanShow__14Tip_HydraDecapFv(struct T *t) {
    struct G *g;
    if (t->v1c) return 0;
    g = &D_80448bc0;
    if (!g->a1) return 0;
    if (D_80449338[t->slot] >= 3) return 0;
    if (g->a3 || g->v776 != 0) {
        D_80449338[26] = 3;
        return 0;
    }
    t->frames = t->frames + 1;
    if ((float)t->frames > 300.0f * sda13_m8000) return 1;
    return g->v774 >= 3;
}
