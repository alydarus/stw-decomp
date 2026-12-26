/* SoundSystem_SetEffectAfterStop @ 8015a880  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *sda13_m6cb8;
s8 sda13_m6cb4;
void SoundSystem_SetEffectAfterStop(void *arg0) {
    sda13_m6cb8 = arg0;
    sda13_m6cb4 = 1;
}
