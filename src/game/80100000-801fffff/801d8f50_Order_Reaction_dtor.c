/* Order_Reaction_dtor @ 801d8f50  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 803311fc. */
#include "match/ctx.h"
#include "match/entity_dtor.h"
extern const char __vt__14Order_Reaction[];
void Order_Reaction_dtor(Entity *order) {
    if (order != NULL) {
        order->vtbl = __vt__14Order_Reaction;
        Entity_803145bc_dtor(order);
    }
}
