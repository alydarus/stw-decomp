/* CameraState_LeaveSpecialMode @ 80147070  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/camera_state.h"
void Take__11CameraStateFP11ModeRequest(CameraState *, ModeRequest *);

void CameraState_LeaveSpecialMode(CameraState *o) {
    Take__11CameraStateFP11ModeRequest(o, &o->normal_request);
    o->special_request.on = 0;
    o->special_request.mode = 7;
}
