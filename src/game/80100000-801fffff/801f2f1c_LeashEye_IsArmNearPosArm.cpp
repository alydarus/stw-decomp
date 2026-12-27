/* LeashEye_IsArmNearPosArm @ 801f2f1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x54 of the class table 80331db0. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
#include "match/camera_orbit.h"
static inline bool Near(f32 value, f32 target, f32 range) { return value <= target + range && target - range <= value; }
extern "C" int IsArmNearPosArm__8LeashEyeFf(CameraOrbit *self, f32 range) {
    if (Near(self->arm.dist, self->pos_arm.dist, range) && Near(self->arm.height, self->pos_arm.height, range)) return 1;
    return 0;
}
