/* SoundVoices_Resume @ 80264d08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m6227;
void SoundVoices_Resume(void) {
    if ((u8) sda13_m6227 != 0) {
        sda13_m6227 = 0U;
    }
}
