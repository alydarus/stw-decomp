/* PointLights_add_fixed @ 800658f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800658f4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80065c34 makes room for "static point lights" (fixed + flaming); the new light goes to flaming_count + fixed_used, after the flaming ones
 * that 800659b0 fills from 0. Colour and range come from the caller. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
#include "match/ctx.h"

struct Vec4 { f32 x, y, z, w; };
struct PointLight {
    Vec4 position;
    f32 range_sq;
    Vec4 colour;
    u8 active;
    char p25[3];
    int id;    /* number of the light in the light table, from 8020bb0c */
};
/* the static point lights: the flaming ones come first, then the fixed ones */
struct PointLights {
    PointLight *lights;
    u32 count;
    u32 fixed_count, flaming_count;    /* room made by 80065c34 */
    u16 flaming_used;
    u8 *flame_step;                    /* place of each flaming light in flame_colours */
    u32 flame_step_count;
    Vec4 flame_colours[256];
    u16 fixed_used;
};

extern "C" {
void PointLights_AddToGrid(PointLights *l, int index, const Vec4 *position, f32 range);
u16 PointLights_add_fixed(PointLights *l, const Vec4 *position, const Vec4 *colour, f32 range);
}

u16 PointLights_add_fixed(PointLights *l, const Vec4 *position, const Vec4 *colour, f32 range) {
    PointLight *light = &l->lights[l->flaming_count + l->fixed_used];
    u16 index;
    light->position.x = position->x;
    light->position.y = position->y;
    light->position.z = position->z;
    light->position.w = position->w;
    light->range_sq = range * range;
    light->colour.x = colour->x;
    light->colour.y = colour->y;
    light->colour.z = colour->z;
    light->colour.w = colour->w;
    light->active = 0;
    index = l->flaming_count + l->fixed_used;
    PointLights_AddToGrid(l, index, position, range);
    l->fixed_used++;
    return index;
}
