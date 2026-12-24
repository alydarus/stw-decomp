/* LadderClips_IsAttackDownLeftLeg @ 802398d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsAttackDownLeftLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x132) || (arg1 == 0x136) || (arg1 == 0x134)) {
        return 1;
    }
    return 0;
}
