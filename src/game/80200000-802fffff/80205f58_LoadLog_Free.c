/* LoadLog_Free @ 80205f58  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct {
    u8 x0, x1;
    char p2[8 - 2];
    char entries[8];
    s32 count;    /* LoadLog_Mark 80205df0 */
} LoadLog;
void LoadLogEntries_Free(void *);
void LoadLog_Free(LoadLog *log) {
    LoadLogEntries_Free(log->entries);
    log->x0 = 0;
    log->x1 = 0;
    log->count = 0;
}
