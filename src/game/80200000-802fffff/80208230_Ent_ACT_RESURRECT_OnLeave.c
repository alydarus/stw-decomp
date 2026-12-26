/* OnLeave__17Ent_ACT_RESURRECTFP15EntityInterfaceP14CharacterOrder @ 80208230  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x128 of the class table 803380b8. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p0[0x20]; Character *owner; } Order_803380b8;
void OnLeave__17Ent_ACT_RESURRECTFP15EntityInterfaceP14CharacterOrder(Order_803380b8 *self) {
    if (!self->owner->flags233.b1) self->owner->flags23a.b1 = 0;
}
