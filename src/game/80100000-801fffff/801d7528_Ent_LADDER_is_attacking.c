/* Ent_LADDER_is_attacking @ 801d7528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h and gc_types.h put activity at +0x24c and its id at +8.
 * GC 80239250 follows the owner at +4 to anim_id. GC 801d6ae8 tests the low byte of this result. */
#include "match/ctx.h"
#include "include/shared/character.h"


s32 Act3b_LadderClimb_IsAttacking(const ActivityData *);

s32 Ent_LADDER_is_attacking(void *unused, Character *character)
{
    if (character->activity.data.id != 0x3b) {
        return 0;
    }
    return Act3b_LadderClimb_IsAttacking(&character->activity.data);
}
