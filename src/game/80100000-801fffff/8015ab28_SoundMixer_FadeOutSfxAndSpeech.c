/* SoundMixer_FadeOutSfxAndSpeech @ 8015ab28  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gS; extern char gFlag; extern char tab_803afe30[];
int __cvt_fp2unsigned(float); void VolumeFade_Start(void *, int, int, float);
void SoundMixer_FadeOutSfxAndSpeech(void) { VolumeFade_Start(tab_803afe30, 3, __cvt_fp2unsigned(3.0f * gS), 0.0f); VolumeFade_Start(tab_803afe30 + 0x10, 2, __cvt_fp2unsigned(3.0f * gS), 0.0f); gFlag = 1; }
