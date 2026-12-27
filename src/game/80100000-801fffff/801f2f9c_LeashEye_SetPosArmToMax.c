/* LeashEye_SetPosArmToMax @ 801f2f9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x64 of the class table 80331db0. */
#include "match/ctx.h"
#include "match/camera_orbit.h"
void SetPosArmToMax__8LeashEyeFv(CameraOrbit *self) {
    self->pos_arm.dist = self->pivot_max_x;
    self->pos_arm.height = self->pivot_max_z;
}
