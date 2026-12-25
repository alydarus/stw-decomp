/* PowerState_decay_meter @ 801ede30  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8005cc1c uses Clock.scale at +0xc. GC 801eddd4 sets the decrement to 8, and 801ede20 returns the current value. */
#include "match/ctx.h"

typedef struct Clock {
    char p0[0xc];
    f32 scale;
    f32 real;
} Clock;

typedef struct PowerState {
    char p0[8];
    u32 decrement;
    u32 current;
} PowerState;

extern Clock D_80360434;

/* ORIGINAL FAULT: the decrement is per frame, not per second: at 50 Hz the meter lasts longer than at 60 Hz. */
void PowerState_decay_meter(PowerState *power) {
    if (D_80360434.scale > 0.8f) {
        if (power->current > power->decrement) {
            power->current -= power->decrement;
        } else {
            power->current = 0;
        }
    }
}
