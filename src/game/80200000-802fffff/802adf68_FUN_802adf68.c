/* FUN_802adf68 @ 802adf68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* DTKSetRepeatMode (Dolphin SDK dtk.c, the one plain setter between DTKQueueTrack and DTKSetState): sda13_m5bd0 is __DTKRepeatMode. */
#include "match/ctx.h"
extern s32 sda13_m5bd0;
void DTKSetRepeatMode(s32 arg0) {
    sda13_m5bd0 = arg0;
}
