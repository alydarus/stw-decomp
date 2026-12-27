/* PowerState_is_guard_active @ 801edda8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/power_state.h"
s32 PowerState_is_guard_active(PowerState *power) {
    if (0.0f != power->never_set && power->power_active != 0) {
        return 1;
    }
    return 0;
}
