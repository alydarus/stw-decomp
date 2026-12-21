/* FUN_80234c44 @ 80234c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033ca10 names entity_classes_sampled_effect.cpp. 802348b0 sets
   the position at +0x18 and the sound at +0x34. 8018072c updates that
   sound at a Vec4 position and calls 80180b20 or 8018109c. */
#include "match/ctx.h"

typedef struct { float x, y, z, w; } Vec4;
typedef struct Sound Sound;

typedef struct {
    char pad0[0x18];
    Vec4 position;
    char pad28[0x34 - 0x28];
    Sound *sound;
} SampledEffect;

extern void fn_8018072c(Sound *, const Vec4 *);

void fn_80234c44(SampledEffect *effect)
{
    Sound *sound = effect->sound;

    if (sound)
        fn_8018072c(sound, &effect->position);
}
