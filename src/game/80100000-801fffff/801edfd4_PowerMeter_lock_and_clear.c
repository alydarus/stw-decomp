/* PowerMeter_lock_and_clear @ 801edfd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/power_state.h"
void PowerMeter_lock_and_clear(PowerState *power) {
    power->filling_blocked = 1;
    power->current = 0;
}
