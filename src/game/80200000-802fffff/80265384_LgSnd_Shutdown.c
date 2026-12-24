/* LgSnd_Shutdown @ 80265384  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SoundVoices_FreeAll();
M2C_UNK SoundSamples_Shutdown();
M2C_UNK MusicStream_Shutdown();
M2C_UNK SoundStreams_Shutdown();

void LgSnd_Shutdown(void) {
    SoundVoices_FreeAll();
    SoundSamples_Shutdown();
    SoundStreams_Shutdown();
    MusicStream_Shutdown();
}
