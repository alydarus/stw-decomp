/* CameraState_ShakeAt @ 801472cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
#include "match/camera_state.h"
void CameraShake_StartPreset(Params38 *, unsigned int, void *);

void CameraState_ShakeAt(CameraState *o, unsigned int k, void *pos) {
    CameraShake_StartPreset(&o->shake, k, pos);
}
