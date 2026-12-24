/* MusicStream_IsPlaying @ 802668e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 DTKGetState(void);

s32 MusicStream_IsPlaying(void *unused, void *id) {
    return DTKGetState() == 1;
}
