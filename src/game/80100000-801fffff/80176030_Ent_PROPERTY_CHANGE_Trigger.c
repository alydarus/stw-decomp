/* Ent_PROPERTY_CHANGE_Trigger @ 80176030  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *Entity_get_target(void *);
u8 Entity_is_enabled(void *);
M2C_UNK Ent_PROPERTY_CHANGE_apply(void *, s32, void *);

void Trigger__19Ent_PROPERTY_CHANGEFP15EntityInterface(void *arg0, s32 arg1) {
    if (Entity_is_enabled(arg0) != 0) {
        Ent_PROPERTY_CHANGE_apply(arg0, arg1, Entity_get_target(arg0));
    }
}
