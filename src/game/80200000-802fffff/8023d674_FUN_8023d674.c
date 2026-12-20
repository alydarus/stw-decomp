/* FUN_8023d674 @ 8023d674  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m7c30;
M2C_UNK fn_80066840();

void fn_8023d674(char *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA2) = 1;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) sda13_m7c30;
    fn_80066840();
}
