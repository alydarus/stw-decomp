/* LeashEye_IsArmNearPosArm @ 801f2f1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x54 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x38]; f32 x38, x3c; Vec4 x40; f32 x50, x54; } Obj_80331db0;
static inline bool Near(f32 value, f32 target, f32 range) { return value <= target + range && target - range <= value; }
extern "C" int LeashEye_IsArmNearPosArm(Obj_80331db0 *self, f32 range) {
    if (Near(self->x38, self->x50, range) && Near(self->x3c, self->x54, range)) return 1;
    return 0;
}
