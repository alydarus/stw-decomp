/* HydraHeads_SetAllFlailing @ 8014a67c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Sx { char p0[0x20e]; u8 n; char p1[0x2e3 - 0x20f]; u8 hasx; char p2[0x30c - 0x2e4]; void *objs[16]; void *x; };
void Ent_ACT_HYDRA_HEAD_set_state(void *, s32);
void HydraHeads_SetAllFlailing(struct Sx *p) {
    s32 i;
    for (i = 0; (u32)i < p->n; i++) Ent_ACT_HYDRA_HEAD_set_state(p->objs[i], 6);
    if (p->hasx != 0) Ent_ACT_HYDRA_HEAD_set_state(p->x, 6);
}
