/* LgSnd_Resume @ 80265338  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SoundVoices_Resume();
M2C_UNK MusicStream_Resume();

void LgSnd_Resume(void) {
    SoundVoices_Resume();
    MusicStream_Resume();
}
