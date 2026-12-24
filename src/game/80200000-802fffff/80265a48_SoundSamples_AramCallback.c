/* SoundSamples_AramCallback @ 80265a48  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Transfer callback passed to ARQPostRequest in SoundSamples_Init. */
#include "match/ctx.h"
extern u8 sda_m6204;
void SoundSamples_AramCallback(void) { sda_m6204 = 1; }
