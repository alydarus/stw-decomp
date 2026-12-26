/* Order_DeathPriest_ResetState @ 80207164  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 803384c4. */
#include "match/ctx.h"
typedef struct { char p0[0x54]; u8 x54_0 : 1, x54_1 : 1, x54_2 : 1, x54_3 : 1, x54_4 : 1, x54_5 : 1, x54_6 : 1, x54_7 : 1; } Obj_803384c4;
void ResetState__17Order_DeathPriestFv(Obj_803384c4 *self) {
    self->x54_1 = 0;
    self->x54_2 = 0;
    self->x54_3 = 0;
    self->x54_5 = 0;
    self->x54_4 = 0;
    self->x54_6 = 0;
}
