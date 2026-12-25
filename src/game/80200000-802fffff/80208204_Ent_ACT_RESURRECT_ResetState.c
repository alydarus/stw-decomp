/* ResetState__17Ent_ACT_RESURRECTFv @ 80208204  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 803380b8. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Order { char p0[0x54]; Bits8 flags54; };
typedef struct { char p0[0x20]; Character *owner; } Order_803380b8;
void ResetState__17Ent_ACT_RESURRECTFv(Order_803380b8 *self) {
    if (self->owner && self->owner->order_next) self->owner->order_next->flags54.b4 = 1;
}
