/* 8014abe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RaiseAllHeads */
#include "match/ctx.h"
#include "match/hydra_heads.h"
/* mode 2; while the owner has more than 15 health every part in use gets 8014e3a0 */
extern void Ent_ACT_HYDRA_HEAD_raise(HydraHead *);
void HydraHeads_RaiseAllHeads(HydraHeads *o) {
    unsigned i;
    Character *t;
    o->state = 2;
    o->attack_count = 0;
    t = o->mother;
    if (t->health.hp > 0xf) {
        for (i = 0; i < o->head_count; i++) {
            if (o->raised[i]) Ent_ACT_HYDRA_HEAD_raise(o->head_entity[i]);
        }
    }
}
