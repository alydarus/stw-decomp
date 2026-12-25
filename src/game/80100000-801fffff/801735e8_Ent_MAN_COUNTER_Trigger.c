/* Ent_MAN_COUNTER_Trigger @ 801735e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, s32);

void Ent_MAN_COUNTER_Trigger(void *arg0) {
    Entity_set_enabled(arg0, Entity_is_enabled_with_parents(arg0) == 0);
}
