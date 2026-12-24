/* LadderClips_IsAttackUpLeftLeg @ 80239888  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsAttackUpLeftLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x138) || (arg1 == 0x13C) || (arg1 == 0x13A)) {
        return 1;
    }
    return 0;
}
