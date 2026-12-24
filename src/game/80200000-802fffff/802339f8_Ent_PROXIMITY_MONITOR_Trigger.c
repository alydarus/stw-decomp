/* Ent_PROXIMITY_MONITOR_Trigger @ 802339f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_toggle_active(char *);
u8 Entity_is_enabled(char *);

void Ent_PROXIMITY_MONITOR_Trigger(char *arg0) {
    if (Entity_is_enabled(arg0) != 0) {
        Entity_toggle_active(arg0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) (-1.0f);
        }
    }
}
