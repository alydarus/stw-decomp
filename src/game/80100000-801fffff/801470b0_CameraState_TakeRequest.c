/* CameraState_TakeRequest @ 801470b0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct FlagWord { s8 on; u8 x1[3]; s32 value; } FlagWord;
typedef struct Obj48 { u8 x0[0x40]; FlagWord x40; FlagWord x48; } Obj48;
void Take__11CameraStateFP11ModeRequest(Obj48 *, FlagWord *);
void CameraState_TakeRequest(Obj48 *o) { if ((u8)o->x48.on != 0) { Take__11CameraStateFP11ModeRequest(o, &o->x48); return; } Take__11CameraStateFP11ModeRequest(o, &o->x40); o->x48.on = 0; o->x48.value = 7; }
