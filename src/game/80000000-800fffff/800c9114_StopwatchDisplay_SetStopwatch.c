/* StopwatchDisplay_SetStopwatch @ 800c9114  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* the clock of the screen; 801f5ba8 passes the Ent_STOPWATCH */
#include "match/ctx.h"

typedef struct Clock { char p0[0x14]; void *stopwatch; } Clock;

void StopwatchDisplay_SetStopwatch(Clock *clock, void *stopwatch) {
    clock->stopwatch = stopwatch;
}
