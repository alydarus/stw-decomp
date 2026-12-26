/* Order_DeathExplosive_IsTimeUp @ 80208448  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x158 of the class table 80338364. */
#include "match/ctx.h"
typedef struct { char p0[0x84]; f32 timer; } Obj_80338364;
int IsTimeUp__20Order_DeathExplosiveFv(Obj_80338364 *self) { return self->timer > 20.0f; }
