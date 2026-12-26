/* Order_DeathZombie_OnLeave @ 8020817c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x128 of the class table 80338204. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p0[0x20]; Character *owner; char p24[0x5d - 0x24]; u8 state; } Order_80338204;
void OnLeave__17Order_DeathZombieFP15EntityInterfaceP14CharacterOrder(Order_80338204 *order) {
    switch (order->state) {
    case 4:
        order->owner->flags236.b2 = 1;
        break;
    }
}
