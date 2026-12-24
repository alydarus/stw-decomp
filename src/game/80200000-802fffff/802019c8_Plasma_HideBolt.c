/* Plasma_HideBolt @ 802019c8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E54 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad[0x53]; };
struct S { char pad[0x64]; struct E54 tab[1]; };
void Plasma_HideBolt(struct S *p, u8 i) {
    p->tab[i].a1 = 1;
}
