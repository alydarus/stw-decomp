/* GcMemoryCard_FreeBuffers @ 801addc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char *sda13_m6988;
extern void *sda13_m6974;
M2C_UNK fn_80268d78(void *);

void GcMemoryCard_FreeBuffers(void) {
    fn_80268d78(sda13_m6988);
    fn_80268d78(sda13_m6974);
}
