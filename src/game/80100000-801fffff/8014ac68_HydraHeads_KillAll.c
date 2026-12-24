/* HydraHeads_KillAll @ 8014ac68  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
void Ent_ACT_HYDRA_HEAD_die(Ent7Child *);
void HydraHeadEntity_die(Ent7Child *);
void HydraHeads_KillAll(Ent7Slots *p) {
    s32 i;
    for (i = 0; (u8)i < p->x20e; i++) {
        Ent_ACT_HYDRA_HEAD_die(p->x30c[(u8)i]);
    }
    HydraHeadEntity_die(p->x34c);
    p->x38 = 1;
}
