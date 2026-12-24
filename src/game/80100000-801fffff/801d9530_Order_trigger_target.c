/* Order_trigger_target @ 801d9530  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * CharacterOrderState in character_hit_800468e0.h and GC 801d9564 place the owner at +0x20.
 * GC 801d9550 calls 80066f40, which indexes the entity table and forwards the third argument. */
#include "match/ctx.h"

typedef struct Order {
    char p0[0x20];
    struct Character *owner;
} Order;

extern char D_8035B330[];
void EntityManager_trigger(void *, int, int);

void Order_trigger_target(Order *order, u32 index)
{
    if (index != 0) {
        EntityManager_trigger(D_8035B330, index, (int)order->owner);
    }
}
