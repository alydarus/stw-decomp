/* LeashEye_GetTurnTargetDirection @ 801f2ee4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x44 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x74]; Vec4 turn_to_target; } Obj_80331db0;
Vec4 *GetTurnTargetDirection__8LeashEyeFv(Obj_80331db0 *self) { return &self->turn_to_target; }
