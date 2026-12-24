/* CameraState_DropSpecialMode @ 80146df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void CameraState_DropSpecialMode(CameraState *o) {
    o->special_request.on = 0;
    o->special_request.mode = 7;
}
