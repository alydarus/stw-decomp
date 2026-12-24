/* PowerMeter_add @ 801edf44  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/power_state.h"
void SoundSystem_Play2D(int);
void PowerMeter_add(PowerState *power, int amount) {
    if (power->filling_blocked == 0) {
        u32 current = power->current;
        u32 threshold = power->threshold;
        u32 raised = current + amount * 45;
        if (current < threshold && raised > threshold) {
            if (raised < threshold + 1000) raised = threshold + 1000;
            SoundSystem_Play2D(0x4f);
        }
        power->current = raised;
        if (power->current > power->max) power->current = power->max;
    }
}
