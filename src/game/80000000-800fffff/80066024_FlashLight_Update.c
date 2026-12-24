/* FlashLight_Update @ 80066024  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: active (8005bf10 / 8005c168); id (80065bf4); priority, time_left (80065f54: 80071c04 lists the cells
   in range). */
#include "match/ctx.h"
typedef struct SlotLight {
    char p0[0x24];
    u8 active;
    char p25[3];
    s32 id;
    char p2c[0x54 - 0x2c];
    f32 time_left;              /* 80065f54 sets it, 80066024 counts it down */
    u8 priority;                /* 80065f54: a higher one replaces a light that is still on */
    char p59[3];
} SlotLight;
typedef struct Clock { f32 now, step, x8; } Clock;
extern Clock D_80360434;
void FlashLight_Update(SlotLight *l) {
    if (l->active != 0) {
        l->time_left -= D_80360434.step;
        if (l->time_left < 0.0f) {
            l->active = 0;
        }
    }
}
