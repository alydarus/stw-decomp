/* CameraShake_StartCustom @ 801477ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
void CameraShake_StartCustom(Params38 *t, f32 a, f32 b, f32 c) {
    f32 one;

    if (!(b <= 0.01f)) {
        t->duration = a;
        t->remaining = a;
        one = 1.0f;
        t->amplitude = b;
        t->phase[0] = 0.1f;
        t->phase[1] = one;
        t->phase[2] = one;
        t->phase[3] = one;
        t->sustain = 0.0f;
        t->phase_rate = 150.0f;
        t->radius = c;
    }
}
