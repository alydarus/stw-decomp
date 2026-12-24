/* SoundSystem_DisableCameraScale @ 800ff33c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m7e10;
void SoundSystem_DisableCameraScale(void) {
    sda13_m7e10 = 0;
}
