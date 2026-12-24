/* Ent_PROXIMITY_MONITOR_init @ 802339b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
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
void Ent_PROXIMITY_MONITOR_init(Ent_PROXIMITY_MONITOR *self, s32 first_id, s32 second_id, f32 distance, f32 margin, s32 near_target, s32 far_target) {
    f32 near;
    f32 far;

    self->near_sq = distance - margin;
    near = self->near_sq;
    self->near_sq = near * near;
    self->far_sq = distance + margin;
    far = self->far_sq;
    self->far_sq = far * far;
    self->first_id = first_id;
    self->second_id = second_id;
    self->near_target = near_target;
    self->far_target = far_target;
    self->last_sq = -1.0f;
}
