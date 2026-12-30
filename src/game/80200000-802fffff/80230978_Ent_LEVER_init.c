/* Ent_LEVER_init @ 80230978  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
typedef struct LeverSetup {
    int model;
    const char *clip;
    V4 pos;                 /* 0x08 */
    f32 offset_x, offset_y, offset_z;    /* 0x18 where he stands who pulls it, from pos (80230a0c) */
    f32 yaw;                /* 0x24 */
    int user_kind;          /* 0x28 1 the player, 2 a character of type 14, with the key if it is locked (80231288) */
    int trigger_id;
    int once;               /* 0x30 1: can be used only once */
    int unread_34;          /* the loader 8026a154 leaves it unset */
    u8 has_lock;            /* 0x38 */
    int lock_model;         /* 0x3c */
    const char *lock_clip;
    const char *sound_name;
} LeverSetup;
typedef struct Ent_LEVER {
    char p0[0x30];
    LeverSetup setup;
} Ent_LEVER;
void setup__9Ent_LEVERFRC5Setup(Ent_LEVER *self, const LeverSetup *setup) {
    self->setup.model = setup->model;
    self->setup.clip = setup->clip;
    self->setup.pos.x = setup->pos.x;
    self->setup.pos.y = setup->pos.y;
    self->setup.pos.z = setup->pos.z;
    self->setup.pos.w = setup->pos.w;
    self->setup.offset_x = setup->offset_x;
    self->setup.offset_y = setup->offset_y;
    self->setup.offset_z = setup->offset_z;
    self->setup.yaw = setup->yaw;
    self->setup.user_kind = setup->user_kind;
    self->setup.trigger_id = setup->trigger_id;
    self->setup.once = setup->once;
    self->setup.unread_34 = setup->unread_34;
    self->setup.has_lock = setup->has_lock;
    self->setup.lock_model = setup->lock_model;
    self->setup.lock_clip = setup->lock_clip;
    self->setup.sound_name = setup->sound_name;
}
