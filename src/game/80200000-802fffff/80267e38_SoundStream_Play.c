/* SoundStream_Play @ 80267e38  EXACT with GC/2.7 -O4,s (variant const) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 SoundVoice_Play(void *, s32);
void SoundStream_Play(void *arg0, const s32 *arg1, int unused) {
    SoundVoice_Play(arg0, *arg1);
}
