/* Ent_LIGHTSOURCE_init @ 802316f4  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* the light an entity makes of its level record (8026f3d4) */
typedef struct LightSourceSetup {
    V4 pos;
    u8 unread_10;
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
    self->setup.unread_10 = setup->unread_10;
    self->setup.yaw = setup->yaw;
    self->setup.kind = setup->kind;
    self->setup.colour = setup->colour;
    self->setup.range = setup->range;
    self->setup.enabled = setup->enabled;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_LIGHTSOURCE, AT(Ent_LIGHTSOURCE, setup.pos, Shared_Ent_LIGHTSOURCE, pos) &&
    AT(Ent_LIGHTSOURCE, setup.unread_10, Shared_Ent_LIGHTSOURCE, x24) && AT(Ent_LIGHTSOURCE, setup.yaw, Shared_Ent_LIGHTSOURCE, yaw) &&
    AT(Ent_LIGHTSOURCE, setup.kind, Shared_Ent_LIGHTSOURCE, kind) && AT(Ent_LIGHTSOURCE, setup.colour, Shared_Ent_LIGHTSOURCE, colour) &&
    AT(Ent_LIGHTSOURCE, setup.range, Shared_Ent_LIGHTSOURCE, range) && AT(Ent_LIGHTSOURCE, setup.enabled, Shared_Ent_LIGHTSOURCE, enabled) &&
    AT(Ent_LIGHTSOURCE, light, Shared_Ent_LIGHTSOURCE, light));
