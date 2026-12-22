/* FUN_80295958 @ 80295958  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* OSGetArenaLo (Dolphin SDK OSArena.c, see 80295950): sda13_m7ae8 is __OSArenaLo. */
#include "match/ctx.h"

extern void *sda13_m7ae8;

void *OSGetArenaLo(void) {
    return sda13_m7ae8;
}
