/* LgSnd_Init @ 8026535c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SoundSamples_Init();
M2C_UNK MusicStream_Init();
M2C_UNK SoundStreamList_Init();

void LgSnd_Init(void) {
    MusicStream_Init();
    SoundSamples_Init();
    SoundStreamList_Init();
}
