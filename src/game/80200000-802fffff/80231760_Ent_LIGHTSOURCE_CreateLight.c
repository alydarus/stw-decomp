/* Ent_LIGHTSOURCE_CreateLight @ 80231760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_classes.h"
/* kind: 0, 1 a flaming light, 2 one of fixed colour */
extern char D_8035A138[];    /* scene lighting */
u16 Lighting_AddRandomColourLight(void *, const V4 *pos, f32 range);
u16 Lighting_add_fixed_light(void *, const V4 *pos, const V4 *colour, f32 range);

void Ent_LIGHTSOURCE_CreateLight(Ent_LIGHTSOURCE *self) {
    switch (self->kind) {
    case 0:
        self->light = Lighting_AddRandomColourLight(D_8035A138, (const V4 *)self->pos, self->range);
        return;
    case 1:
        self->light = Lighting_AddRandomColourLight(D_8035A138, (const V4 *)self->pos, self->range);
        return;
    case 2:
        self->light = Lighting_add_fixed_light(D_8035A138, (const V4 *)self->pos, (const V4 *)self->colour, self->range);
        return;
    }
}
