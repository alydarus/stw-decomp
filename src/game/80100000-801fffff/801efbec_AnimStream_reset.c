/* AnimStream_reset @ 801efbec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern void *sda13_m6710;
M2C_UNK AnimStream_stop_all();

void AnimStream_reset(void) {
    sda13_m6710 = 0;
    AnimStream_stop_all();
}
