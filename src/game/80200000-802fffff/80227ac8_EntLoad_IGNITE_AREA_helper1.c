/* EntLoad_ANIMATION_helper1 @ 80227ac8  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* fields as 80227b1c uses them */
typedef struct AnimationSetup {
    V4 pos;
    f32 yaw;                /* 0x10 */
    s32 model;              /* 0x14 */
    const char *clip;
    u8 back_and_forth;      /* 0x1c the body gets mode 1, else 4: it stays at the end */
    u8 placed;              /* 0x1d the body stands at pos and yaw */
    u32 parent_id;          /* 0x20 number of the entity it moves */
} AnimationSetup;
typedef struct Ent_ANIMATION {
    Entity entity;
    const void *listener_vtbl;
    AnimationSetup setup;   /* 0x18 */
    s32 body;               /* 0x3c index into the RigidBodies */
} Ent_ANIMATION;
void fn_80227ac8(Ent_ANIMATION *self, const AnimationSetup *setup) {
    self->setup.pos.x = setup->pos.x;
    self->setup.pos.y = setup->pos.y;
    self->setup.pos.z = setup->pos.z;
    self->setup.pos.w = setup->pos.w;
    self->setup.yaw = setup->yaw;
    self->setup.model = setup->model;
    self->setup.clip = setup->clip;
    self->setup.back_and_forth = setup->back_and_forth;
    self->setup.placed = setup->placed;
    self->setup.parent_id = setup->parent_id;
}
