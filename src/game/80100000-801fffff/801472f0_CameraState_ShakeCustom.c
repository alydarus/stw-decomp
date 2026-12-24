/* CameraState_ShakeCustom @ 801472f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
typedef struct Params38Owner { u8 x0[4]; Params38 params; } Params38Owner;
void CameraShake_StartCustom(Params38 *, f32, f32, f32);

void CameraState_ShakeCustom(Params38Owner *o, f32 farg0, f32 b, f32 c) {
    CameraShake_StartCustom(&o->params, farg0, b, c);
}
