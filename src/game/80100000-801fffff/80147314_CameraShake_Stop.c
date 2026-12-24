/* CameraShake_Stop @ 80147314  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void CameraShake_Stop(CameraState *t) {
    t->shake.remaining = -1.0f;
}
