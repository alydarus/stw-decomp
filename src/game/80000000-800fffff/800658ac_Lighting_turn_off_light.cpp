/* Lighting_turn_off_light @ 800658ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: forwards to 80065aa4 on the static point lights at +0x4c of the Lighting object at 0x8035a138.
 * 80231808 (Ent_LIGHTSOURCE_vm4) calls this with the light number when the entity is disabled. */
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
void PointLights_turn_off(PointLights *, u16 index);
void Lighting_turn_off_light(Lighting *l, u16 index);
}

void Lighting_turn_off_light(Lighting *l, u16 index) {
    PointLights_turn_off(&l->point_lights, index);
}
