/* Ent_POSITION_MARKER_init @ 802276fc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
typedef struct Ent_POSITION_MARKER {
    Entity entity;
    V4 pos;                 /* 0x14 */
    s32 next_id;            /* 0x24 the marker after this one (8022777c) */
    s32 node_id;            /* 0x28 becomes its number (80227730) */
    s32 wait_time;
    f32 yaw;                /* 0x30 word 6 of the level record */
} Ent_POSITION_MARKER;
void init__19Ent_POSITION_MARKERFiiP2V3fi(Ent_POSITION_MARKER *self, s32 node_id, s32 next_id, const V4 *pos, f32 yaw, s32 wait_time) {
    self->pos.x = pos->x;
    self->pos.y = pos->y;
    self->pos.z = pos->z;
    self->pos.w = pos->w;
    self->yaw = yaw;
    self->wait_time = wait_time;
    self->next_id = next_id;
    self->node_id = node_id;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_POSITION_MARKER, AT(Ent_POSITION_MARKER, pos, Shared_Ent_POSITION_MARKER, pos) &&
    AT(Ent_POSITION_MARKER, next_id, Shared_Ent_POSITION_MARKER, next_id) && AT(Ent_POSITION_MARKER, node_id, Shared_Ent_POSITION_MARKER, node_id) &&
    AT(Ent_POSITION_MARKER, wait_time, Shared_Ent_POSITION_MARKER, wait_time) && AT(Ent_POSITION_MARKER, yaw, Shared_Ent_POSITION_MARKER, yaw));
