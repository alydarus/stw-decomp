/* SoundStream_Play @ 80267e38  EXACT with GC/2.7 -O4,s (variant const) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Sample Sample;    /* sound table entry, as in SoundVoice_Play (8026488c) */
void SoundVoice_Play(void *voice, Sample *sample);
void SoundStream_Play(void *voice, Sample *const *sample, int unused) {
    SoundVoice_Play(voice, *sample);
}
