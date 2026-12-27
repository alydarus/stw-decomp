/* Ent_SAMPLED_EFFECT_Trigger @ 80234bf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, s32);
u8 Entity_parent_allows(void *);

void Trigger__18Ent_SAMPLED_EFFECTFP15EntityInterface(void *arg0) {
    if (Entity_parent_allows(arg0) != 0) {
        Entity_set_enabled(arg0, Entity_is_enabled_with_parents(arg0) == 0);
    }
}
