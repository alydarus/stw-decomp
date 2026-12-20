/* FUN_802667e0 @ 802667e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61ec;
extern u8 sda13_m61e8;
M2C_UNK fn_802adf70(M2C_UNK);
u32 fn_802ae160();

void fn_802667e0(void) {
    sda13_m61ec = (s32) (sda13_m61ec + 1);
    if (((u8) sda13_m61e8 == 0) && (fn_802ae160() == 1U)) {
        sda13_m61e8 = 1U;
        fn_802adf70(2);
        do {

        } while (fn_802ae160() == 3U);
    }
}
