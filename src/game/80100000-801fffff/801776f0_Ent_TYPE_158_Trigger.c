/* Ent_PF_LINKER_Trigger @ 801776f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_trigger_target_with_sender(void *, void *);
u8 Entity_is_enabled(void *);

void Trigger__13Ent_PF_LINKERFP15EntityInterface(void *arg0, void *arg1) {
    if (Entity_is_enabled(arg0) != 0) {
        Entity_trigger_target_with_sender(arg0, arg1);
    }
}
