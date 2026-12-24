/* ReplayController_SyncRandom @ 8023ea84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
extern char sda13_m6630;
s32 Rng_next(void *);
void ReplayController_SyncRandom(ReplayController *r) {
    if (r->saving != 0) {
        r->frame->x0 = Rng_next((&sda13_m6630));
        return;
    }
    if (r->playing != 0) {
        Rng_next((&sda13_m6630));
    }
}
