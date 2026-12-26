/* Ent_KICKABLE_OnAnimationFinished @ 80230158  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_trigger_target_with_sender(void *, void *);
M2C_UNK Entity_remove_from_update_list(void *);
M2C_UNK Ent_KICKABLE_StopFire(void *);

void OnAnimationFinished__12Ent_KICKABLEFv(void *arg0) {
    Ent_KICKABLE_StopFire(arg0);
    Entity_trigger_target_with_sender(arg0, arg0);
    Entity_remove_from_update_list(arg0);
}
