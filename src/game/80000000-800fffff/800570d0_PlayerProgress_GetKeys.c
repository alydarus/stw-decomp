/* PlayerProgress_GetKeys @ 800570d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   keys: the debug menu item "give key" calls 800570b0 (800eb554) and pickup 24 calls it with the sound KEY_PICKUP
   (0x6d of the table at 80324568, 8017896c); 801cf764 takes one away (800570c0) when it is not zero. */
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[0x2e8]; u8 keys; u8 secrets; } PlayerProgress;
u8 PlayerProgress_GetKeys(PlayerProgress *p) {
    return p->keys;
}
