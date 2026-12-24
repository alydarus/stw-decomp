/* Tactics_IsInFirstPlace @ 800a1884  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc assigns slot 1 or the next free bit in the group mask at Fighter +0x445. GC 800a1580 frees that slot. */
#include "match/ctx.h"
#include "include/shared/character.h"

s32 Tactics_IsInFirstPlace(void *unused, struct Character *fighter)
{
    return fighter->health.slot == 1;
}
