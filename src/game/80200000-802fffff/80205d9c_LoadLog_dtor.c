/* LoadLog_dtor @ 80205d9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK LoadLogEntries_Free(void *);
M2C_UNK Memory_Free(void *);

void *LoadLog_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 8) != 0) {
            LoadLogEntries_Free(arg0 + 8);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
