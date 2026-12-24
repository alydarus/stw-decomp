/* Ent_PROPERTY_CHANGE_RELAY_init @ 801763c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct HydraTarget { EntBase base; s32 x14; s32 x18; void *x1c; } HydraTarget;
void Ent_PROPERTY_CHANGE_RELAY_init(HydraTarget *e, s32 a, void *b, s32 c) {
    e->x14 = a;
    e->x1c = b;
    e->x18 = c;
}
