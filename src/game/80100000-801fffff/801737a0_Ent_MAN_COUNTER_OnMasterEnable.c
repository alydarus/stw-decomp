/* OnMasterEnable__15Ent_MAN_COUNTERFv @ 801737a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_add_to_update_list(void *);

void OnMasterEnable__15Ent_MAN_COUNTERFv(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Entity_add_to_update_list(arg0);
    }
}
