/* Ent_PROXIMITY_MONITOR_EnabledChanged @ 80233c60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(char *);
M2C_UNK fn_80066840(char *);
M2C_UNK Entity_remove_from_update_list(char *);

void Ent_PROXIMITY_MONITOR_EnabledChanged(char *arg0) {
    if (fn_80066434(arg0) == 0) {
        Entity_remove_from_update_list(arg0);
    } else {
        fn_80066840(arg0);
    }
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (-1.0f);
}
