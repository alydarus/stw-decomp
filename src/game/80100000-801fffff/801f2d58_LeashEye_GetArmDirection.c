/* LeashEye_GetArmDirection @ 801f2d58  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x14 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x28]; Vec4 arm_direction; } Obj_80331db0;
Vec4 *GetArmDirection__8LeashEyeFv(Obj_80331db0 *self) { return &self->arm_direction; }
