/* Ent_HEALTH_MONITOR_init @ 8022748c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* fields as in 802274c4 */
typedef struct Ent_HEALTH_MONITOR {
    char p0[0x20];
    int threshold;
    int previous_hp;
    u8 below;               /* it triggers when the health falls below the threshold, else when it rises above */
    int entity_id;
    u8 remove_on_trigger;
} Ent_HEALTH_MONITOR;
void Ent_HEALTH_MONITOR_init(Ent_HEALTH_MONITOR *self, int threshold, s8 below, int entity_id, s8 remove_on_trigger) {
    self->threshold = threshold;
    self->previous_hp = threshold;
    self->below = below;
    self->entity_id = entity_id;
    self->remove_on_trigger = remove_on_trigger;
}
