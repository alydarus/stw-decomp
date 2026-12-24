/* CameraState_LeaveSpecialMode @ 80147070  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
typedef struct FlagWord { s8 on; u8 x1[3]; s32 value; } FlagWord;
typedef struct Obj48 { u8 x0[0x40]; FlagWord normal_request; FlagWord special_request; } Obj48;
void Take__11CameraStateFP11ModeRequest(Obj48 *, FlagWord *);

void CameraState_LeaveSpecialMode(Obj48 *o) {
    Take__11CameraStateFP11ModeRequest(o, &o->normal_request);
    o->special_request.on = 0;
    o->special_request.value = 7;
}
