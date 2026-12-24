/* 8014accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_OnHeadRegrown */
#include "match/ctx.h"
#include "match/ent_7slots.h"
extern void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *, int);
void HydraHeads_OnHeadRegrown(Ent7Slots *o, s8 idx) {
    unsigned i;
    Ent_ACT_HYDRA_HEAD_set_state(o->x30c[idx], 0x12);
    for (i = 0; i < o->x20e; i++) {
        if (o->x30c[i]->state == 6) Ent_ACT_HYDRA_HEAD_set_state(o->x30c[i], 1);
    }
    if (o->x2e3) {
        Ent7Child *e = o->x34c;
        if (e->state == 6) Ent_ACT_HYDRA_HEAD_set_state(e, 1);
    }
}
