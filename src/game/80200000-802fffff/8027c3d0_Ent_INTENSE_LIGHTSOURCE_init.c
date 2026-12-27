/* Ent_INTENSE_LIGHTSOURCE_init @ 8027c3d0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* a light with a glow of its own, for the list 8038d9e0; the fields are the arguments of Light_InitFixed (800e0fc0) */
typedef struct IntenseLightSetup {
    V4 pos;
    f32 size;               /* 0x10 */
    f32 width_scale;        /* 0x14 */
    u16 red_green;          /* 0x18 */
    u8 blue;
    u8 without_1c;              /* 0x1b unread_1c is not given to the light */
    V4 unread_1c;
    int kind;               /* 0x2c */
} IntenseLightSetup;
typedef struct Ent_INTENSE_LIGHTSOURCE {
    Entity entity;
    IntenseLightSetup setup;    /* 0x14 */
    u8 light;               /* 0x44 its number */
} Ent_INTENSE_LIGHTSOURCE;
void Ent_INTENSE_LIGHTSOURCE_init(Ent_INTENSE_LIGHTSOURCE *self, const IntenseLightSetup *setup) {
    self->setup.pos.x = setup->pos.x;
    self->setup.pos.y = setup->pos.y;
    self->setup.pos.z = setup->pos.z;
    self->setup.pos.w = setup->pos.w;
    self->setup.size = setup->size;
    self->setup.width_scale = setup->width_scale;
    self->setup.red_green = setup->red_green;
    self->setup.blue = setup->blue;
    self->setup.without_1c = setup->without_1c;
    self->setup.unread_1c.x = setup->unread_1c.x;
    self->setup.unread_1c.y = setup->unread_1c.y;
    self->setup.unread_1c.z = setup->unread_1c.z;
    self->setup.unread_1c.w = setup->unread_1c.w;
    self->setup.kind = setup->kind;
}
