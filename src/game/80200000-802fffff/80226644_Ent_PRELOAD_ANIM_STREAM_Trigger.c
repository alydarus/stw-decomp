/* Ent_PRELOAD_ANIM_STREAM_Trigger @ 80226644  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(void *);
M2C_UNK Entity_set_enabled(void *, M2C_UNK);

void Ent_PRELOAD_ANIM_STREAM_Trigger(void *arg0) {
    if (fn_80066434(arg0) == 0) {
        Entity_set_enabled(arg0, 1);
        return;
    }
    Entity_set_enabled(arg0, 0);
}
