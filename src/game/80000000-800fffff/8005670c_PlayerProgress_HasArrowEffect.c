/* PlayerProgress_HasArrowEffect @ 8005670c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   handle: 80056694 stores what 80275374 returns there, 80056720 gives it back to 802755d0; -1 is none. */
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[0x2f4]; s32 handle; } PlayerProgress;
s32 PlayerProgress_HasArrowEffect(PlayerProgress *p) {
    return p->handle != -1;
}
