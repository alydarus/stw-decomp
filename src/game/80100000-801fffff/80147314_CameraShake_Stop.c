/* CameraShake_Stop @ 80147314  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Timer14 { u8 x0[0x14]; f32 time_left; } Timer14;
void CameraShake_Stop(Timer14 *t) {
    t->time_left = -1.0f;
}
