/* PlayerProgress_GetSecrets @ 800570e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   secrets: 800db568 prints 800570e8 as "%s: %d/%d" with text 0x61, which is OPTION_SECRETS in the table at 803175f0;
   800570d8 is called where the pages and arena pickups are taken (8017896c, texts XP_PAGE and XP_ARENA_PICKUP). */
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[0x2e8]; u8 keys; u8 secrets; } PlayerProgress;
u8 PlayerProgress_GetSecrets(PlayerProgress *p) {
    return p->secrets;
}
