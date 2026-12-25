/* ReplayController_RequestReplayWithChecks @ 8023f2c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
void ReplayController_SetFileNames(ReplayController *, void *);    /* copies the replay file name and the validation name (".val") */
/* asks for a replay of the named file with replay checks */
void ReplayController_RequestReplayWithChecks(ReplayController *arg0, void *arg1) {
    arg0->replayRequested = 1;
    arg0->making_movie = 0;
    arg0->checks = 1;
    ReplayController_SetFileNames(arg0, arg1);
}
