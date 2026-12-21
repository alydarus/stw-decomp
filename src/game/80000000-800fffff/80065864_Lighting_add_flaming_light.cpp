/* Lighting_add_flaming_light @ 80065864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: forwards to 800659b0 on the static point lights at +0x4c of the Lighting object at 0x8035a138.
 * 80231760 (ET_LIGHTSOURCE set-up) passes position and range for the kinds 0 and 1; the result is the light number kept at +0x48 there. */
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
/* the scene lighting, one object at 0x8035a138 */
struct Lighting {
    char p0[0x4c];
    PointLights point_lights;
};

extern "C" {
u16 PointLights_add_flaming(PointLights *, const Vec4 *position, f32 range);
u16 Lighting_add_flaming_light(Lighting *l, const Vec4 *position, f32 range);
}

u16 Lighting_add_flaming_light(Lighting *l, const Vec4 *position, f32 range) {
    return PointLights_add_flaming(&l->point_lights, position, range);
}
