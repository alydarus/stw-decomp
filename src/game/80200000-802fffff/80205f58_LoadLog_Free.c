/* LoadLog_Free @ 80205f58  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK LoadLogEntries_Free(void *);

void LoadLog_Free(char *arg0) {
    LoadLogEntries_Free(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
