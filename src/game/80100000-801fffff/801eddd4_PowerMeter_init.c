/* PowerMeter_init @ 801eddd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/power_state.h"
void __ct__10PowerMeterFv(PowerState *power) {
    power->max = 10000;
    power->threshold = 7000;
    power->decrement = 8;
    power->current = 0;
    power->filling_blocked = 0;
    power->unread_10 = 0.0f;
}
