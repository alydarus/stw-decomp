/* SoundVoice_IsPlaying @ 80264810  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: takes a SoundVoice and returns 1 if its AX voice exists and its state is not 0 (the old name said SoundStream). */
#include "match/ctx.h"
#include "include/sound.h"
typedef struct S80264810 {
    char p0[0x146];
    u16 state;    /* AX voice state, named in 802643a0 */
} S80264810;
s32 OSRestoreInterrupts(s32);
s32 OSDisableInterrupts();

s32 SoundVoice_IsPlaying(SoundVoice *voice) {
    s32 temp_r3;
    s32 var_r31;
    S80264810 *temp_r4;

    temp_r3 = OSDisableInterrupts();
    temp_r4 = voice->ax;
    var_r31 = 0;
    if ((temp_r4 != NULL) && ((u16) temp_r4->state != 0)) {
     var_r31 = 1;
    }
    OSRestoreInterrupts(temp_r3);
    return var_r31;
}
