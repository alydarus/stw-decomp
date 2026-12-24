/* SoundVoice_Stop @ 8026498c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/sound.h"
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK AXARTRemoveSound(void *);
M2C_UNK AXFreeVoice(void *);

void SoundVoice_Stop(SoundVoice *voice) {
    s32 temp_r31;

    voice->delay = 0;
    voice->steps = 0;
    temp_r31 = OSDisableInterrupts();
    if ((u32) voice->ax != 0U) {
        AXARTRemoveSound(voice->sound);
        AXFreeVoice(voice->ax);
        voice->ax = 0U;
    }
    OSRestoreInterrupts(temp_r31);
}
