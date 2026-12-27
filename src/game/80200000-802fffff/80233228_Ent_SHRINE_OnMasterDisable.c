/* Ent_SHRINE_OnMasterDisable @ 80233228  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_remove_from_update_list(void *);
M2C_UNK Ent_SHRINE_UpdateCollision(void *);

void OnMasterDisable__10Ent_SHRINEFv(void *arg0) {
    Ent_SHRINE_UpdateCollision(arg0);
    Entity_remove_from_update_list(arg0);
}
