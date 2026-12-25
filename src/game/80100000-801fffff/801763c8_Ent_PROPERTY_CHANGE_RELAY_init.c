/* Ent_PROPERTY_CHANGE_RELAY_init @ 801763c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: change (80176080); target_count, target_ids: 801763d8 passes the change to each of them. */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent_PROPERTY_CHANGE_RELAY { EntBase base; s32 change; s32 target_count; void *target_ids; } Ent_PROPERTY_CHANGE_RELAY;
void Ent_PROPERTY_CHANGE_RELAY_init(Ent_PROPERTY_CHANGE_RELAY *e, s32 change, void *target_ids, s32 target_count) {
    e->change = change;
    e->target_ids = target_ids;
    e->target_count = target_count;
}
