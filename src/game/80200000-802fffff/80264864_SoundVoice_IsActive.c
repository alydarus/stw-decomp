/* SoundVoice_IsActive @ 80264864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/sound.h"
s32 SoundVoice_IsActive(SoundVoice *voice) {
    s32 var_r4;

    var_r4 = 0;
    if (((u32) voice->ax != 0U) || ((u16) voice->delay != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
