/* CameraState_SetAimHeading @ 80147f40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* sets the flag at +0xa8 and the value at +0xac (called from 8000eef8 and 8000fe0c) */
#include "match/camera_state.h"
void CameraState_SetAimHeading(CameraState *o, f32 v) {
    o->aim_requested = 1;
    o->aim_heading = v;
}
