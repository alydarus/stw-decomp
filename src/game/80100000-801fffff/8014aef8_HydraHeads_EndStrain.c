/* HydraHeads_EndStrain @ 8014aef8  EXACT GC/2.7 -O4,s -str pool (worker H5) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *o, s32 v);
void HydraHeads_EndStrain(Ent7Slots *p) {
    u32 i;
    p->x24 = 0;
    for (i = 0; i < p->x20e; i++) {
        Ent7Child *o = p->x30c[i];
        if (o->state == 5) {
            Ent_ACT_HYDRA_HEAD_set_state(o, 1);
        }
    }
    if (p->x2e3) {
        Ent7Child *o = p->x34c;
        if (o->state == 5) {
            Ent_ACT_HYDRA_HEAD_set_state(o, 1);
        }
    }
}
