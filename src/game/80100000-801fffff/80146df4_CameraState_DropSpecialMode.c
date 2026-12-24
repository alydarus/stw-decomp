/* CameraState_DropSpecialMode @ 80146df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct FlagWord { s8 on; u8 x1[3]; s32 value; } FlagWord;
typedef struct Obj48 { u8 x0[0x40]; FlagWord x40; FlagWord special_request; } Obj48;
void CameraState_DropSpecialMode(Obj48 *o) {
    o->special_request.on = 0;
    o->special_request.value = 7;
}
