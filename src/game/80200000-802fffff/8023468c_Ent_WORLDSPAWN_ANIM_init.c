/* Ent_WORLDSPAWN_ANIM_init @ 8023468c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/lighting_params.h"
#include "include/shared/entity.h"
typedef struct LightChange {
    LightingParams params;
    f32 time;               /* 0x34 seconds until the new light is reached (80234714) */
} LightChange;
typedef struct Ent_WORLDSPAWN_ANIM {
    Entity entity;
    LightChange change;     /* 0x14 */
} Ent_WORLDSPAWN_ANIM;
void init__19Ent_WORLDSPAWN_ANIMFRC5Setup(Ent_WORLDSPAWN_ANIM *self, const LightChange *change) {
    self->change.params.sun_pos.x = change->params.sun_pos.x;
    self->change.params.sun_pos.y = change->params.sun_pos.y;
    self->change.params.sun_pos.z = change->params.sun_pos.z;
    self->change.params.sun_pos.w = change->params.sun_pos.w;
    self->change.params.sun_target.x = change->params.sun_target.x;
    self->change.params.sun_target.y = change->params.sun_target.y;
    self->change.params.sun_target.z = change->params.sun_target.z;
    self->change.params.sun_target.w = change->params.sun_target.w;
    self->change.params.colours.sun_rg = change->params.colours.sun_rg;
    self->change.params.colours.sun_b = change->params.colours.sun_b;
    self->change.params.colours.ambient_rg = change->params.colours.ambient_rg;
    self->change.params.colours.ambient_b = change->params.colours.ambient_b;
    self->change.params.colours.shadow = change->params.colours.shadow;
    self->change.params.fog = change->params.fog;
    self->change.params.fog_colour = change->params.fog_colour;
    self->change.time = change->time;
}
