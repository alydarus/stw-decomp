/* FUN_802666d4 @ 802666d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
extern u8 sda13_m61ef;
extern u8 sda13_m61f0;
M2C_UNK fn_802addd4();
M2C_UNK DTKSetRepeatMode(M2C_UNK);
M2C_UNK fn_802ae168(M2C_UNK, M2C_UNK);

void fn_802666d4(void) {
    if ((s8) sda13_m61ef == 0) {
        sda13_m61f0 = 0U;
        sda13_m61ef = 1U;
    }
    if ((u8) sda13_m61f0 == 0) {
        sda13_m61f0 = 1U;
        fn_802addd4();
    }
    DTKSetRepeatMode(0);
    fn_802ae168(0, 0);
}
