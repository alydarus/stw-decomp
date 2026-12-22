/* FUN_80295950 @ 80295950  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* OSGetArenaHi (Dolphin SDK OSArena.c: OSGetArenaHi, OSGetArenaLo, OSSetArenaHi, OSSetArenaLo, OSAllocFromArenaLo, the
   order found here): sda13_m5f70 is __OSArenaHi (zero-initialised, so in .sbss; __OSArenaLo = -1 sits in .sdata). */
#include "match/ctx.h"

extern void *sda13_m5f70;

void *OSGetArenaHi(void) {
    return sda13_m5f70;
}
