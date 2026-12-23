/* fn_80208230 @ 80208230  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x128 of the class table 803380b8. */
#include "match/ctx.h"
typedef struct { char p0[0x233]; u8 x233_0 : 1, x233_1 : 1, x233_2 : 6; char p234[6]; u8 x23a_0 : 1, x23a_1 : 1, x23a_2 : 6; } Character;
typedef struct { char p0[0x20]; Character *owner; } Order_803380b8;
void fn_80208230(Order_803380b8 *self) {
    if (!self->owner->x233_1) self->owner->x23a_1 = 0;
}
