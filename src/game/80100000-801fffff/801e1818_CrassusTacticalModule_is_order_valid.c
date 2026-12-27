/* CrassusTacticalModule_is_order_valid @ 801e1818  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x18 of the class table 80331764 (TacticalModule_80331764). */
#include "match/ctx.h"
typedef struct { char p0[0xc0]; void *blast; char pc4[0xde - 0xc4]; u8 xde_0 : 1, xde_1 : 1, xde_2 : 6; } TacticalModule_80331764;
int IsOrderValid__21CrassusTacticalModuleFv(TacticalModule_80331764 *self) {
    if (self->blast || self->xde_1) return 1;
    return 0;
}
