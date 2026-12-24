/* PointLights_update_flames @ 80065e4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1TFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: steps every flaming light (the bytes at +0x14, allocated as "flaming lights" by 80065c34) to its next flame colour and hands the colour to
 * 8020bebc, which sets the colour of a light. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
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
void HwLights_SetColour(int id, const Vec4 *colour);
void PointLights_update_flames(PointLights *l);
}

void PointLights_update_flames(PointLights *l) {
    int i;
    for (i = 0; i < l->flaming_used; i++) {
        l->flame_step[i] = l->flame_step[i] + 1;
        PointLight *light = &l->lights[i];
        Vec4 *colour = &l->flame_colours[l->flame_step[i]];
        if (light->active) HwLights_SetColour(light->id, colour);
    }
}
