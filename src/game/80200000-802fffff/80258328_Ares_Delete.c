/* Ares_Delete @ 80258328  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern void *sda13_m62a8;
M2C_UNK Memory_Free(void *);

void Ares_Delete(void) {
    Memory_Free(sda13_m62a8);
    sda13_m62a8 = 0;
}
