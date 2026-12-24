/* MusicStream_Resume @ 8026683c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61ec;
extern u8 sda13_m61e8;
M2C_UNK DTKSetState(M2C_UNK);
u32 DTKGetState(void);

void MusicStream_Resume(void) {
    s32 temp_r0;

    temp_r0 = sda13_m61ec - 1;
    sda13_m61ec = temp_r0;
    if ((temp_r0 == 0) && ((u8) sda13_m61e8 != 0)) {
        sda13_m61e8 = 0U;
        DTKSetState(1);
        do {

        } while (DTKGetState() == 3U);
    }
}
