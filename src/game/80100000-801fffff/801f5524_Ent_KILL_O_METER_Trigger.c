/* Ent_KILL_O_METER_Trigger @ 801f5524  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, s32);

void Trigger__16Ent_KILL_O_METERFP15EntityInterface(void *arg0) {
    Entity_set_enabled(arg0, Entity_is_enabled_with_parents(arg0) == 0);
}
