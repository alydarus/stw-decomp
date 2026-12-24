/* Act3b_LadderClimb_Update @ 802366d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Act3b_LadderClimb_Approach(void *);
M2C_UNK Act3b_LadderClimb_UpdateMotion(char *);

void Act3b_LadderClimb_Update(char *arg0) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (!((temp_r4 >> 6U) & 1) && (((temp_r4 >> 7U) & 1) || (Act3b_LadderClimb_Approach(arg0) != 0))) {
        Act3b_LadderClimb_UpdateMotion(arg0);
    }
}
