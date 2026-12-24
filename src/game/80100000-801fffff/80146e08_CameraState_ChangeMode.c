/* CameraState_ChangeMode @ 80146e08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK CameraState_SetControllers(void *, s32);
void SetMode__11CameraStateFi(void *, s32);

void CameraState_ChangeMode(void *arg0, s32 arg1) {
    SetMode__11CameraStateFi(arg0, arg1);
    CameraState_SetControllers(arg0, arg1);
}
