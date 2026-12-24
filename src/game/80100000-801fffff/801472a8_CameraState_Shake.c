/* CameraState_Shake @ 801472a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
typedef struct Params38Owner { u8 x0[4]; Params38 params; } Params38Owner;
void CameraShake_StartPresetNoPlace(Params38 *, int);

void CameraState_Shake(Params38Owner *o, int preset) {
    CameraShake_StartPresetNoPlace(&o->params, preset);
}
