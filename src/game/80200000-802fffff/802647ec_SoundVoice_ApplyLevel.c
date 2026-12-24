/* SoundVoice_ApplyLevel @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/sound.h"
extern f32 D_8033E250[8];
void SoundVoice_ApplyLevel(SoundVoice *voice) {
    voice->level = voice->volume * *(f32 *)((char *)D_8033E250 + ((voice->flags * 4) & 0x1C));
}
