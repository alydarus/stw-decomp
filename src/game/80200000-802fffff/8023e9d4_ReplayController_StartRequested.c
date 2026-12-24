/* ReplayController_StartRequested @ 8023e9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
M2C_UNK ReplayController_StartSaving(ReplayController *);    /* starts saving */
M2C_UNK ReplayController_StartReplay(ReplayController *);    /* starts the replay */
u8 ReplayController_LoadFile(ReplayController *);         /* loads the replay file */
void ReplayController_StartRequested(ReplayController *r) {
    if (r->saveRequested != 0) {
        ReplayController_StartSaving(r);
        r->saveRequested = 0U;
    }
    if (r->replayRequested != 0) {
        if (ReplayController_LoadFile(r) != 0) {
            ReplayController_StartReplay(r);
        }
        r->replayRequested = 0U;
    }
}
