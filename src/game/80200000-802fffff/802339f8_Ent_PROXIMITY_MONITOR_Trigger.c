/* Ent_PROXIMITY_MONITOR_Trigger @ 802339f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* the class of 80233a48 (Think): near_sq and far_sq are the squares of the distance minus and plus its margin; the first target is triggered when
   the two entities come nearer than the one, the second when they part further than the other */
typedef struct Ent_PROXIMITY_MONITOR {
    Entity entity;
    struct Ent_PROXIMITY_MONITOR *prev, *next;
    u8 active;                  /* 0x1c on the update list */
    char p1d[3];
    f32 near_sq, far_sq;
    s32 first_id, second_id;    /* 0x28 numbers of the two entities */
    s32 near_target, far_target;    /* 0x30 numbers of the entities it triggers */
    f32 last_sq;                /* 0x38 -1 before the first look */
} Ent_PROXIMITY_MONITOR;
void Entity_toggle_active(Ent_PROXIMITY_MONITOR *);
u8 Entity_is_enabled(Ent_PROXIMITY_MONITOR *);

void Trigger__21Ent_PROXIMITY_MONITORFP15EntityInterface(Ent_PROXIMITY_MONITOR *self) {
    if (Entity_is_enabled(self) != 0) {
        Entity_toggle_active(self);
        if (self->active != 0) {
            self->last_sq = -1.0f;
        }
    }
}
