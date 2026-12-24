/* LgSnd_Pause @ 80265314  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SoundVoices_Pause();
M2C_UNK MusicStream_Pause();

void LgSnd_Pause(void) {
    SoundVoices_Pause();
    MusicStream_Pause();
}
