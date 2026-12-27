/* LeashEye_IsTurnKind0Or1 @ 801f2efc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x50 of the class table 80331db0. */
#include "match/ctx.h"
#include "match/camera_orbit.h"
int IsTurnKind0Or1__8LeashEyeFv(CameraOrbit *self) { return self->turn_target == 0 || self->turn_target == 1; }
