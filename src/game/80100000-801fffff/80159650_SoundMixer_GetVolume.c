/* SoundMixer_GetVolume @ 80159650  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * D_8044ab24 is the mixer table of 0x80159668 (8 bytes each, volume at +4). */
#include "match/ctx.h"
typedef struct { int x0; f32 volume; } Mix;    /* one mixer channel, as in 0x80159668 */
extern Mix D_8044ab24[];
f32 SoundMixer_GetVolume(s32 channel) {
    Mix *mix = &D_8044ab24[channel];
    return mix->volume;
}
