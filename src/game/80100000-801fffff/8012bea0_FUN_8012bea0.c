/* FUN_8012bea0 @ 8012bea0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8012bea0(char **arg0) {
    char *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, u8 *, 0x355) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x355) - 1);
    }
}
