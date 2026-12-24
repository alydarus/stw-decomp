/* Ent_LIGHTSOURCE_init @ 802316f4  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* the light an entity makes of its level record (8026f3d4) */
typedef struct LightSourceSetup {
    V4 pos;
    u8 x10;
    f32 yaw;                /* 0x14 */
    int kind;               /* 0x18 0, 1 a flaming light, 2 one of fixed colour (80231760) */
    V4 colour;              /* 0x1c */
    f32 range;              /* 0x2c */
    u8 enabled;             /* 0x30 */
} LightSourceSetup;
typedef struct Ent_LIGHTSOURCE {
    Entity entity;
    LightSourceSetup setup; /* 0x14 */
    u16 light;              /* 0x48 its number in the scene lighting */
} Ent_LIGHTSOURCE;
void Ent_LIGHTSOURCE_init(Ent_LIGHTSOURCE *self, const LightSourceSetup *setup) {
    self->setup.pos.x = setup->pos.x;
    self->setup.pos.y = setup->pos.y;
    self->setup.pos.z = setup->pos.z;
    self->setup.pos.w = setup->pos.w;
    self->setup.x10 = setup->x10;
    self->setup.yaw = setup->yaw;
    self->setup.kind = setup->kind;
    self->setup.colour = setup->colour;
    self->setup.range = setup->range;
    self->setup.enabled = setup->enabled;
}
