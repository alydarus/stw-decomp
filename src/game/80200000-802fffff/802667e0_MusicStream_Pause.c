/* MusicStream_Pause @ 802667e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61ec;
extern u8 sda13_m61e8;
M2C_UNK DTKSetState(M2C_UNK);
u32 DTKGetState(void);

void MusicStream_Pause(void) {
    sda13_m61ec = (s32) (sda13_m61ec + 1);
    if (((u8) sda13_m61e8 == 0) && (DTKGetState() == 1U)) {
        sda13_m61e8 = 1U;
        DTKSetState(2);
        do {

        } while (DTKGetState() == 3U);
    }
}
