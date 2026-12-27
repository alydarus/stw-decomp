/* Ent_LIGHTSOURCE_reset @ 80231978  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_set_enabled(void *, s32);
s32 Entity_is_start_enabled(void *);

void reset__15Ent_LIGHTSOURCEFi(void *arg0) {
    Entity_set_enabled(arg0, Entity_is_start_enabled(arg0));
}
