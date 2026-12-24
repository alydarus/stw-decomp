/* ReplayController_RequestStop @ 8023f360  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
/* ends the replay at the next frame */
void ReplayController_RequestStop(ReplayController *arg0) {
    arg0->stopRequested = 1;
}
