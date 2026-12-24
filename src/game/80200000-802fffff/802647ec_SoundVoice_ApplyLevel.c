/* SoundVoice_ApplyLevel @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802647ec {
    char p0[0x58];
    s32 level_index;    /* low three bits: which of the eight levels (80263f98) */
    f32 volume;
    f32 levelled_volume;
} S802647ec;
extern f32 D_8033E250[8];
void SoundVoice_ApplyLevel(S802647ec *voice) {
    voice->levelled_volume = voice->volume * *(f32 *)((char *)D_8033E250 + ((voice->level_index * 4) & 0x1C));
}
