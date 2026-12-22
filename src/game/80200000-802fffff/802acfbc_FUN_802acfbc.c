/* FUN_802acfbc @ 802acfbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* DSPCheckInit (Dolphin SDK dsp.c, right after DSPInit as here): sda13_m5c00 is __DSP_init_flag. */
#include "match/ctx.h"
extern s32 sda13_m5c00;
s32 DSPCheckInit(void) {
    return sda13_m5c00;
}
