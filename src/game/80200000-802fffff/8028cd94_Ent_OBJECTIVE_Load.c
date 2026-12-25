/* Load__13Ent_OBJECTIVEFPUc @ 8028cd94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 66: reads back the three bytes its Save 8028cdf8 writes (state, triggers, enabled through SetEnabled
   80066724), with announce cleared around the call; returns the next read position. */
#include "match/ent_objective.h"

void Entity_set_enabled(Ent_OBJECTIVE *, u8);

u8 *Load__13Ent_OBJECTIVEFPUc(Ent_OBJECTIVE *e, u8 *from) {
    e->state = from[0];
    e->triggers = from[1];
    e->announce = 0;
    Entity_set_enabled(e, from[2] != 0);
    e->announce = 1;
    return from + 3;
}
