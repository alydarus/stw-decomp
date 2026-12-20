/* FUN_801ede30 @ 801ede30  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
void fn_801ede30(char *arg0) {
    u32 temp_r0;
    u32 temp_r4;

    if ((*(f32 *)(D_80360434 + 12)) > (0.800000012f)) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
        temp_r4 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r0 > temp_r4) {
            M2C_FIELD(arg0, u32 *, 0xC) = (u32) (temp_r0 - temp_r4);
            return;
        }
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
}
