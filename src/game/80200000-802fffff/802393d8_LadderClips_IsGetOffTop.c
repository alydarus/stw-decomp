/* LadderClips_IsGetOffTop @ 802393d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsGetOffTop(char *arg0, s32 arg1) {
    if (((u32) (arg1 - 0x124) <= 2U) || (arg1 == 0x127)) {
        return 1;
    }
    return 0;
}
