/* Order_DeathExplosive_dtor @ 802083d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 80338364. */
#include "match/ctx.h"
#include "match/entity_dtor.h"
extern const char __vt__20Order_DeathExplosive[];
extern const char D_803388E4[];    /* the class the five orders of this unit share */
static inline void Order_803388e4_dtor(Entity *order) {
    if (order != NULL) {
        order->vtbl = D_803388E4;
        Entity_803145bc_dtor(order);
    }
}
void Order_DeathExplosive_dtor(Entity *order) {
    if (order != NULL) {
        order->vtbl = __vt__20Order_DeathExplosive;
        Order_803388e4_dtor(order);
    }
}
