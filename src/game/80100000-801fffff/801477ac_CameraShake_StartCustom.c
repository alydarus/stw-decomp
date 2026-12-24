/* CameraShake_StartCustom @ 801477ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/params38.h"
void CameraShake_StartCustom(Params38 *t, f32 a, f32 b, f32 c) {
    f32 one;

    if (!(b <= 0.01f)) {
        t->x14 = a;
        t->x10 = a;
        one = 1.0f;
        t->x18 = b;
        t->x1c = 0.1f;
        t->x20 = one;
        t->x24 = one;
        t->x28 = one;
        t->x2c = 0.0f;
        t->x30 = 150.0f;
        t->x34 = c;
    }
}
