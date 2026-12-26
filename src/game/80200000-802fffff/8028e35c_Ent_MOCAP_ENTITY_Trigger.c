/* Ent_MOCAP_ENTITY_Trigger @ 8028e35c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, s32);

void Trigger__16Ent_MOCAP_ENTITYFP15EntityInterface(void *arg0) {
    Entity_set_enabled(arg0, Entity_is_enabled_with_parents(arg0) == 0);
}
