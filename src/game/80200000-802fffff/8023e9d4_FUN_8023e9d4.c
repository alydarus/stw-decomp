/* FUN_8023e9d4 @ 8023e9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
M2C_UNK fn_8023ec04(ReplayController *);    /* starts saving */
M2C_UNK fn_8023ece8(ReplayController *);    /* starts the replay */
u8 fn_8023ee1c(ReplayController *);         /* loads the replay file */
void fn_8023e9d4(ReplayController *r) {
    if (r->saveRequested != 0) {
        fn_8023ec04(r);
        r->saveRequested = 0U;
    }
    if (r->replayRequested != 0) {
        if (fn_8023ee1c(r) != 0) {
            fn_8023ece8(r);
        }
        r->replayRequested = 0U;
    }
}
