/* FUN_80191810 @ 80191810  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
u8 fn_80066434();
M2C_UNK fn_800ce0c4(s32, M2C_UNK);

void fn_80191810(char *arg0) {
    if ((fn_80066434() == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x198) != 0U)) {
        M2C_FIELD(arg0, u32 *, 0x198) = 0U;
        fn_800ce0c4(sda13_m7504 + 0x1AC8, 2);
    }
}
