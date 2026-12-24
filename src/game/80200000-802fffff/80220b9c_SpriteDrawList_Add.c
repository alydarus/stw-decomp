/* 80220b9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteDrawList_Add */
#include "match/ctx.h"
typedef struct O { char p[0x190]; unsigned x190; } O;
O *lbl_803e05c0[1000]; unsigned lbl_803e1560[1000]; unsigned lbl_803e2500[80];
void dummy_order(void) { lbl_803e05c0[0] = 0; lbl_803e1560[0] = 0; lbl_803e2500[0] = 0; }
extern char D_803080d0[];
extern unsigned sda_m7c68;
extern void Debug_Printf(char *, ...);
void SpriteDrawList_Add(O *o)
{
    unsigned n = sda_m7c68;
    unsigned k;
    unsigned j;
    if (n == 1000) {
        Debug_Printf(D_803080d0 + 0x172);
        return;
    }
    if (lbl_803e2500[o->x190] == 0xffffffffu) {
        lbl_803e2500[o->x190] = n;
    } else {
        unsigned *b = lbl_803e1560;
        for (k = lbl_803e2500[o->x190]; (j = b[k]) != 0xffffffffu; k = j) ;
        b[k] = n;
    }
    lbl_803e1560[n] = 0xffffffffu;
    lbl_803e05c0[sda_m7c68++] = o;
}
