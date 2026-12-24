/* LadderClips_IsAttackDownRightLeg @ 80239900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsAttackDownRightLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x133) || (arg1 == 0x137) || (arg1 == 0x135)) {
        return 1;
    }
    return 0;
}
