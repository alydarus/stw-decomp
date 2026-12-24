/* fn_80208204 @ 80208204  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 803380b8. */
#include "match/ctx.h"
typedef struct { char p0[0x54]; u8 x54_0 : 4, x54_4 : 1, x54_5 : 3; } Order;
typedef struct { char p0[0x544]; Order *order; } Character;
typedef struct { char p0[0x20]; Character *owner; } Order_803380b8;
void fn_80208204(Order_803380b8 *self) {
    if (self->owner && self->owner->order) self->owner->order->x54_4 = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, order, Shared_Character, order_next));
