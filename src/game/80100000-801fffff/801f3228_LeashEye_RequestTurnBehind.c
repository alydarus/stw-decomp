/* LeashEye_RequestTurnBehind @ 801f3228  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xb4 of the class table 80331db0. */
#include "match/ctx.h"
#include "match/camera_orbit.h"
int RequestTurnBehind__8LeashEyeFUc(CameraOrbit *self, u8 value) {
    self->turn_behind_requested = value;
    return 1;
}
