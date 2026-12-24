/* Act3b_LadderClimb_Update @ 802366d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_8023824c(s32);
M2C_UNK fn_80236728(char *);

void Act3b_LadderClimb_Update(char *arg0) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (!((temp_r4 >> 6U) & 1) && (((temp_r4 >> 7U) & 1) || (fn_8023824c((s32) arg0) != 0))) {
        fn_80236728(arg0);
    }
}
