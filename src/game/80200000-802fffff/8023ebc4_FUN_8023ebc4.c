/* FUN_8023ebc4 @ 8023ebc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
s32 fn_8023ebc4(ReplayController *r) {
    if (r->playing != 0) {
        return r->header->x8;
    }
    return 0;
}
