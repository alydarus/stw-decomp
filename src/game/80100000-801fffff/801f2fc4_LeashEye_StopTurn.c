/* LeashEye_StopTurn @ 801f2fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x74 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { char p0[0x58]; int x58; f32 x5c, x60, x64; char p68[5]; u8 x6d; char p6e[0x91 - 0x6e]; u8 x91; } Obj_80331db0;
void LeashEye_StopTurn(Obj_80331db0 *self) {
    self->x58 = 0;
    self->x5c = 1000.0f;
    self->x60 = 0.0f;
    self->x64 = 0.0f;
    self->x6d = 1;
    self->x91 = 0;
}
