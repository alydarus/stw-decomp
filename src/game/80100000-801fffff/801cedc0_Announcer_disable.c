/* Announcer_disable @ 801cedc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m7d38;
void Announcer_disable(void) {
    sda13_m7d38 = 0;
}
