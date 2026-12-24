/* Announcer_play_line0 @ 801cedd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m7d38;
M2C_UNK Announcer_play_line(M2C_UNK);

void Announcer_play_line0(void) {
    if ((u8) sda13_m7d38 != 0) {
        Announcer_play_line(0);
    }
}
