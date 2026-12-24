/* ReplayController_RecordPad @ 8023ea44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
extern char D_80385970[];
void *memcpy(void *, const void *, u32);
void ReplayController_RecordPad(ReplayController *r) {
    if (r->saving != 0) {
        memcpy(r->frame->data, D_80385970, 0xC);
    }
}
