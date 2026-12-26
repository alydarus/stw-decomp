/* Order_DeathPriest_dtor @ 80208468  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 803384c4. */
#include "match/ctx.h"
#include "match/entity_dtor.h"
extern const char __vt__17Order_DeathPriest[];
extern const char D_803388E4[];    /* the class the five orders of this unit share */
static inline void Order_803388e4_dtor(Entity *order) {
    if (order != NULL) {
        order->vtbl = D_803388E4;
        Entity_803145bc_dtor(order);
    }
}
void Order_DeathPriest_dtor(Entity *order) {
    if (order != NULL) {
        order->vtbl = __vt__17Order_DeathPriest;
        Order_803388e4_dtor(order);
    }
}
