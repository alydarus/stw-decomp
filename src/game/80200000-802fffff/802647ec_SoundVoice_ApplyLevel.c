/* SoundVoice_ApplyLevel @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/sound.h"
extern char D_8033E250[];
void SoundVoice_ApplyLevel(SoundVoice *voice) {
    voice->level = (f32) (voice->volume * (*(f32 *)((((voice->flags * 4) & 0x1C) + ((s32)D_8033E250)))));
}
