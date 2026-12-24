/* CameraState_ShakeAt @ 801472cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
typedef struct Params38Owner { u8 x0[4]; Params38 params; } Params38Owner;
void CameraShake_StartPreset(Params38 *, unsigned int, void *);

void CameraState_ShakeAt(Params38Owner *o, unsigned int k, void *pos) {
    CameraShake_StartPreset(&o->params, k, pos);
}
