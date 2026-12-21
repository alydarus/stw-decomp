/* DTKSetRepeatMode @ 802adf68  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin dtk.c: writes __DTKRepeatMode, initialized in DTKInit at 802addf8 and switched on by __DTKCallbackForPlaylist at 802adb84. */
#include "match/ctx.h"

extern u32 __DTKRepeatMode;

void DTKSetRepeatMode(u32 repeat)
{
    __DTKRepeatMode = repeat;
}
