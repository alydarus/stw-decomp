/* GcMemoryCard_FreeBuffers @ 801addc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char *sda13_m6988;
extern void *sda13_m6974;
M2C_UNK Memory_Free(void *);

void GcMemoryCard_FreeBuffers(void) {
    Memory_Free(sda13_m6988);
    Memory_Free(sda13_m6974);
}
