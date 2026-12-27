/* ActiveCharacters_HasFree @ 8005c600  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   corpses: 8005bf10 takes the first of the list at +0x4c4 and, if there is none, prints "Failed to find a corpse to
   deactivate.  Num available to deactivate SHOULD be: %d" with the count at +0x4a4. 8005c25c puts characters into it.
   free list (+0x4b8 first, +0x4bc last, +0x4c0 count, links at Character +0x604/+0x608): 8005b1c8 fills it, 8005bf10 takes from it. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct ActiveCharacters { char p0[POOL_AT(0x4a4)]; s16 corpse_count; char p4a6[0x4c0 - 0x4a6]; s32 free_count; } ActiveCharacters;
s32 ActiveCharacters_HasFree(ActiveCharacters *a, u32 wanted) {
    return wanted <= (u32) (a->corpse_count + a->free_count);
}
