/* HydraHeads_EndStrain @ 8014aef8  EXACT GC/2.7 -O4,s -str pool (worker H5) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *o, s32 v);
void HydraHeads_EndStrain(HydraHeads *p) {
    u32 i;
    p->strained_head = 0;
    for (i = 0; i < p->head_count; i++) {
        HydraHead *o = p->head_entity[i];
        if (o->state == 5) {
            Ent_ACT_HYDRA_HEAD_set_state(o, 1);
        }
    }
    if (p->mother_raised) {
        HydraHead *o = p->mother_entity;
        if (o->state == 5) {
            Ent_ACT_HYDRA_HEAD_set_state(o, 1);
        }
    }
}
