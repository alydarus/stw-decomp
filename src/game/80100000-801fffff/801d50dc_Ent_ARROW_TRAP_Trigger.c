/* Ent_ARROW_TRAP_Trigger @ 801d50dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, s32);
u8 Entity_parent_allows(void *);

void Trigger__14Ent_ARROW_TRAPFP15EntityInterface(void *arg0) {
    if (Entity_parent_allows(arg0) != 0) {
        Entity_set_enabled(arg0, Entity_is_enabled_with_parents(arg0) == 0);
    }
}
