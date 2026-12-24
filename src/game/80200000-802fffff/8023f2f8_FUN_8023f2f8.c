/* FUN_8023f2f8 @ 8023f2f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
void fn_8023f36c(ReplayController *, void *);    /* copies the replay file name and the validation name (".val") */
/* asks for a replay of the named file without replay checks */
void fn_8023f2f8(ReplayController *arg0, void *arg1) {
    arg0->replayRequested = 1;
    arg0->x203 = 0;
    arg0->checks = 0;
    fn_8023f36c(arg0, arg1);
}
