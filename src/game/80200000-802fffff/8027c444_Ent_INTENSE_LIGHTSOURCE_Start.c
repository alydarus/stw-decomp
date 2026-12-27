/* 8027c444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INTENSE_LIGHTSOURCE_Start */
#include "match/ctx.h"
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
extern char D_8038d9e0[];    /* the lights with a glow */
extern u8 LightList_AddFixed(void *, const V4 *pos, float size, float width_scale, const void *rgb, const V4 *, int kind);
extern u8 Entity_is_enabled_with_parents(Ent_INTENSE_LIGHTSOURCE *);
extern void Ent_INTENSE_LIGHTSOURCE_TurnOn(Ent_INTENSE_LIGHTSOURCE *);
void Start__23Ent_INTENSE_LIGHTSOURCEFv(Ent_INTENSE_LIGHTSOURCE *self) {
    self->light = LightList_AddFixed(D_8038d9e0, &self->setup.pos, self->setup.size, self->setup.width_scale, &self->setup.red_green, self->setup.without_1c ? 0 : &self->setup.unread_1c, self->setup.kind);
    if (Entity_is_enabled_with_parents(self) & 0xff) Ent_INTENSE_LIGHTSOURCE_TurnOn(self);
}
