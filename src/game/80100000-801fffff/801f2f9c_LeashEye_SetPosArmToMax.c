/* LeashEye_SetPosArmToMax @ 801f2f9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x64 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { char p0[0x50]; f32 x50, x54; char p58[0xbc - 0x58]; f32 xbc, xc0, xc4, xc8; } Obj_80331db0;
void LeashEye_SetPosArmToMax(Obj_80331db0 *self) {
    self->x50 = self->xc0;
    self->x54 = self->xc8;
}
