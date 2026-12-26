/* Order_DeathZombie_OnEnter @ 802081a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x124 of the class table 80338204. */
/* time: seconds in the present state (80207828) */
#include "match/ctx.h"
typedef struct Order_80338204 { char p0[0x58]; f32 time; u8 x5c, state; struct Order_80338204 *next; } Order_80338204;
void OnEnter__17Order_DeathZombieFP15EntityInterface(Order_80338204 *order, Order_80338204 *next) {
    if (next != order) order->next = next;
    order->time = 0.0f;
    order->state = 0;
}
