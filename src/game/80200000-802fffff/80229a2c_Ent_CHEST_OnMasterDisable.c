/* Ent_CHEST_OnMasterDisable @ 80229a2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_remove_from_update_list(void *);
M2C_UNK Ent_CHEST_ApplyState(void *);

void OnMasterDisable__9Ent_CHESTFv(void *arg0) {
    Entity_remove_from_update_list(arg0);
    Ent_CHEST_ApplyState(arg0);
}
