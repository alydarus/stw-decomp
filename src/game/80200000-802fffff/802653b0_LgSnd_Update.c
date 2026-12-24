/* LgSnd_Update @ 802653b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SoundVoices_Update();
M2C_UNK MusicStream_Update();
M2C_UNK SoundStreamList_Update();

void LgSnd_Update(void) {
    MusicStream_Update();
    SoundStreamList_Update();
    SoundVoices_Update();
}
