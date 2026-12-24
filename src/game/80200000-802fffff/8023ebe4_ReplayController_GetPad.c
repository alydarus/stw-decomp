/* ReplayController_GetPad @ 8023ebe4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
u8 *ReplayController_GetPad(ReplayController *r) {
    if (r->playing != 0) {
        return r->frame->data;
    }
    return 0;
}
