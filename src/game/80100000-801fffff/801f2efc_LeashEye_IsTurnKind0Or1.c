/* LeashEye_IsTurnKind0Or1 @ 801f2efc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x50 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { char p0[0x88]; int x88; } Obj_80331db0;
int LeashEye_IsTurnKind0Or1(Obj_80331db0 *self) { return self->x88 == 0 || self->x88 == 1; }
