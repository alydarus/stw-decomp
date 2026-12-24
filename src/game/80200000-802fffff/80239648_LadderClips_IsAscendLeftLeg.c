/* LadderClips_IsAscendLeftLeg @ 80239648  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsAscendLeftLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x129) || (arg1 == 0x12B)) {
        return 1;
    }
    return 0;
}
