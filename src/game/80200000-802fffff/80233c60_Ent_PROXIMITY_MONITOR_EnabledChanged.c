/* Ent_PROXIMITY_MONITOR_EnabledChanged @ 80233c60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
typedef struct Ent_PROXIMITY_MONITOR {
    char p0[0x38];
    f32 last_sq;                /* 0x38 -1 before the first look */
} Ent_PROXIMITY_MONITOR;
u8 Entity_is_enabled_with_parents(Ent_PROXIMITY_MONITOR *);
void Entity_add_to_update_list(Ent_PROXIMITY_MONITOR *);
void Entity_remove_from_update_list(Ent_PROXIMITY_MONITOR *);

void Ent_PROXIMITY_MONITOR_EnabledChanged(Ent_PROXIMITY_MONITOR *self) {
    if (Entity_is_enabled_with_parents(self) == 0) {
        Entity_remove_from_update_list(self);
    } else {
        Entity_add_to_update_list(self);
    }
    self->last_sq = -1.0f;
}
