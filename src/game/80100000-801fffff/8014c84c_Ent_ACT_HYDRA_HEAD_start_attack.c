/* Ent_ACT_HYDRA_HEAD_start_attack @ 8014c84c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
u8 Ent_ACT_HYDRA_HEAD_can_act(HydraHead *);
void Activities_StartHydraAttack(ActivityData *, int, void *);
HydraHeads *HydraHeads_Get(void);
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int);
int Ent_ACT_HYDRA_HEAD_start_attack(HydraHead *p, void *b, s8 c) {
    if (Ent_ACT_HYDRA_HEAD_can_act(p) != 0) {
        Character *o = p->host;
        if (o->activity.data.flags.half.f1 || o->activity.data.flags.half.f2) {
            HydraHeads *m;
            u8 k;
            p->flags54.b6 = 0;
            Activities_StartHydraAttack(&p->host->activity.data, p->slot, b);
            k = p->slot;
            m = HydraHeads_Get();
            m->attack_count = m->attack_count + 1;
            m->attack_timer = 0.0f;
            m->last_attacker = k;
            m->occupant[c] = m->head[(s8)k];
            m->attacker[c] = m->head[(s8)k];
            Ent_ACT_HYDRA_HEAD_set_state(p, 0xe);
            return 1;
        }
    }
    return 0;
}
