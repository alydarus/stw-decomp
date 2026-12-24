/* Ent_LADDER_is_user_staying_on @ 801d7c78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h and gc_types.h put activity at +0x24c and its id at +8.
 * GC 801d7644 checks the same mount bit (+0x56c, 0x40) and id. GC 801d7c78 tests the low byte of 80239188. */
#include "match/ctx.h"
#include "include/shared/character.h"


u8 Act3b_LadderClimb_IsGettingOff(const ActivityData *);

s32 Ent_LADDER_is_user_staying_on(void *unused, Character *character)
{
    if (!((WHOLE_BYTE(character->flags56c) >> 6) & 1)) {
        return 0;
    }
    if (character->activity.data.id != 0x3b) {
        return 0;
    }
    return Act3b_LadderClimb_IsGettingOff(&character->activity.data) == 0;
}
