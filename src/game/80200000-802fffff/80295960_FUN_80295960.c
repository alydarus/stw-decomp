/* FUN_80295960 @ 80295960  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* OSSetArenaHi (Dolphin SDK OSArena.c, see 80295950): sda13_m5f70 is __OSArenaHi. */
#include "match/ctx.h"

extern void *sda13_m5f70;

void OSSetArenaHi(void *newHi) {
    sda13_m5f70 = newHi;
}
