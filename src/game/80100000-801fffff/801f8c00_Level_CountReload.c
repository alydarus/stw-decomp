/* Level_CountReload @ 801f8c00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m7cc0;
void Level_CountReload(void) {
    sda13_m7cc0 = (u8) (sda13_m7cc0 + 1);
}
