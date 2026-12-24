/* HydraHeads_KillAll @ 8014ac68  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
void Ent_ACT_HYDRA_HEAD_die(HydraHead *);
void HydraHeadEntity_die(HydraHead *);
void HydraHeads_KillAll(HydraHeads *p) {
    s32 i;
    for (i = 0; (u8)i < p->head_count; i++) {
        Ent_ACT_HYDRA_HEAD_die(p->head_entity[(u8)i]);
    }
    HydraHeadEntity_die(p->mother_entity);
    p->state = 1;
}
