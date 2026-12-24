/* SoundSamples_Shutdown @ 80265afc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6208;
extern char D_8044ACAC[];
M2C_UNK SoundSampleList_Reset(void *, M2C_UNK);
M2C_UNK Aram_AllocSound(M2C_UNK);
M2C_UNK Aram_ResetSound();

void SoundSamples_Shutdown(void) {
    SoundSampleList_Reset((D_8044ACAC), 8);
    Aram_ResetSound();
    Aram_AllocSound(0x100);
    sda13_m6208 = 0;
}
