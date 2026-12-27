/* LeashEye_StopTurn @ 801f2fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x74 of the class table 80331db0. */
#include "match/ctx.h"
#include "match/camera_orbit.h"
void StopTurn__8LeashEyeFv(CameraOrbit *self) {
    self->turn_dir = 0;
    self->turn_step = 1000.0f;
    self->turn_left = 0.0f;
    self->turned = 0.0f;
    self->turn_move_started = 1;
    self->turn_slowing = 0;
}
