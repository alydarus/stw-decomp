/* Ent_COUNTER_AREA_OnCharacterRemoved @ 8023da14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023da38 tests Character.flags233 (w6_types.h). GC 8023da80 checks the same
 * character's type at +0xc4. GC 8023da2c passes the receiver unchanged to 800669d8.
 * GC 8023da58..60 also passes both arguments to 8023dbc4. */
#include "match/ctx.h"

#include "include/w6_types.h"

u8 Entity_is_enabled(void *entity);
u8 Ent_COUNTER_AREA_IsCounted(void *entity, Character *character);
void Ent_COUNTER_AREA_CountDown(void *entity, Character *character);

void OnCharacterRemoved__16Ent_COUNTER_AREAFi(void *entity, Character *character)
{
    if (Entity_is_enabled(entity) && !((character->flags233 >> 4) & 1) && Ent_COUNTER_AREA_IsCounted(entity, character)) {
        Ent_COUNTER_AREA_CountDown(entity, character);
    }
}
