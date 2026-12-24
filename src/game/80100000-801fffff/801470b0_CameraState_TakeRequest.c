/* CameraState_TakeRequest @ 801470b0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/camera_state.h"
void Take__11CameraStateFP11ModeRequest(CameraState *, ModeRequest *);
void CameraState_TakeRequest(CameraState *o) { if ((u8)o->special_request.on != 0) { Take__11CameraStateFP11ModeRequest(o, &o->special_request); return; } Take__11CameraStateFP11ModeRequest(o, &o->normal_request); o->special_request.on = 0; o->special_request.mode = 7; }
