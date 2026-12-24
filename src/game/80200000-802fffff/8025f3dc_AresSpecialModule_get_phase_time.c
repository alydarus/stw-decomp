/* AresSpecialModule_get_phase_time @ 8025f3dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8025f3dc {
    char p0[0x64];
    s32 x64;
} S8025f3dc;
f32 AresSpecialModule_get_phase_time(S8025f3dc *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->x64;
    switch (temp_r0) {
    case 0:
        return (25.0f);
    case 1:
        return (30.0f);
    case 2:
        return (0.0f);
    case 3:
        return (20.0f);
    case 4:
        return (15.0f);
    default:
        return (20.0f);
    }
}
