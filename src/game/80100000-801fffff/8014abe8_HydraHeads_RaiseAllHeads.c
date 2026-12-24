/* 8014abe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RaiseAllHeads */
#include "match/ctx.h"
#include "match/ent_7slots.h"
/* mode 2; while the owner has more than 15 health every part in use gets 8014e3a0 */
extern void Ent_ACT_HYDRA_HEAD_raise(Ent7Child *);
void HydraHeads_RaiseAllHeads(Ent7Slots *o) {
    unsigned i;
    Character *t;
    o->x38 = 2;
    o->x28 = 0;
    t = o->owner;
    if (t->health.hp > 0xf) {
        for (i = 0; i < o->x20e; i++) {
            if (o->x2dc[i]) Ent_ACT_HYDRA_HEAD_raise(o->x30c[i]);
        }
    }
}
