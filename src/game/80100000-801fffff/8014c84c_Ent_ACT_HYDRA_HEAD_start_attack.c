/* Ent_ACT_HYDRA_HEAD_start_attack @ 8014c84c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
u8 Ent_ACT_HYDRA_HEAD_can_act(Ent7Child *);
void Activities_StartHydraAttack(ActivityData *, int, void *);
Ent7Slots *HydraHeads_Get(void);
void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *, int);
int Ent_ACT_HYDRA_HEAD_start_attack(Ent7Child *p, void *b, s8 c) {
    if (Ent_ACT_HYDRA_HEAD_can_act(p) != 0) {
        Character *o = p->host;
        if (o->activity.data.flags.half.f1 || o->activity.data.flags.half.f2) {
            Ent7Slots *m;
            u8 k;
            p->x54.bits.b6 = 0;
            Activities_StartHydraAttack(&p->host->activity.data, p->slot, b);
            k = p->slot;
            m = HydraHeads_Get();
            m->x28 = m->x28 + 1;
            m->x2c = 0.0f;
            m->x212 = k;
            m->x230[c] = m->x2ec[(s8)k];
            m->x214[c] = m->x2ec[(s8)k];
            Ent_ACT_HYDRA_HEAD_set_state(p, 0xe);
            return 1;
        }
    }
    return 0;
}
