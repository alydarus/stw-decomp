/* FUN_80295968 @ 80295968  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* OSSetArenaLo (Dolphin SDK OSArena.c, see 80295950): sda13_m7ae8 is __OSArenaLo. */
#include "match/ctx.h"

extern void *sda13_m7ae8;

void OSSetArenaLo(void *newLo) {
    sda13_m7ae8 = newLo;
}
