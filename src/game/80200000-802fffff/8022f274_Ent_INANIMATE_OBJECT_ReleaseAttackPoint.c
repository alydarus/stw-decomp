/* Ent_INANIMATE_OBJECT_ReleaseAttackPoint @ 8022f274  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct S { char pad[0x4c]; u8 cnt; char pad2[0x10b]; int tab[1]; };
void Ent_INANIMATE_OBJECT_ReleaseAttackPoint(struct S *p, u8 idx) {
int k = idx - 1; p->cnt++; p->tab[k] = 0;
}
