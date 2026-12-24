/* Ent_LIGHTSOURCE_CreateLight @ 80231760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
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
extern char D_8035A138[];    /* scene lighting */
u16 Lighting_AddRandomColourLight(void *, const V4 *pos, f32 range);
u16 Lighting_add_fixed_light(void *, const V4 *pos, const V4 *colour, f32 range);

void Ent_LIGHTSOURCE_CreateLight(Ent_LIGHTSOURCE *self) {
    switch (self->setup.kind) {
    case 0:
        self->light = Lighting_AddRandomColourLight(D_8035A138, &self->setup.pos, self->setup.range);
        return;
    case 1:
        self->light = Lighting_AddRandomColourLight(D_8035A138, &self->setup.pos, self->setup.range);
        return;
    case 2:
        self->light = Lighting_add_fixed_light(D_8035A138, &self->setup.pos, &self->setup.colour, self->setup.range);
        return;
    }
}
