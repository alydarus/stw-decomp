/* 8014accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_OnHeadRegrown */
#include "match/ctx.h"
#include "match/hydra_heads.h"
extern void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int);
void HydraHeads_OnHeadRegrown(HydraHeads *o, s8 idx) {
    unsigned i;
    Ent_ACT_HYDRA_HEAD_set_state(o->head_entity[idx], 0x12);
    for (i = 0; i < o->head_count; i++) {
        if (o->head_entity[i]->state == 6) Ent_ACT_HYDRA_HEAD_set_state(o->head_entity[i], 1);
    }
    if (o->mother_raised) {
        HydraHead *e = o->mother_entity;
        if (e->state == 6) Ent_ACT_HYDRA_HEAD_set_state(e, 1);
    }
}
