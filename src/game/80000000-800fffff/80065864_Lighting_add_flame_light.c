/* Lighting_add_flame_light @ 80065864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: position (8000b0e8); active (8005bf10 / 8005c168); id, range_sq (80065bf4); colour (80077eb8). */
#include "match/ctx.h"
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
/* PointLights and the light behind it as in 80065bf4, 80065f54 and 80066364 (__dt__8LightingFv) */
typedef struct PointLight {
    Vec4 position;
    f32 range_sq;
    Vec4 colour;
    u8 active;
    char p25[3];
    s32 id;                     /* number of the light in the light table, from 8020bb0c */
} PointLight;
typedef struct PointLights {
    PointLight *lights;
    u32 count;
    u32 fixed_count, flaming_count;
    u16 flaming_used;
    u8 *flame_step;
    u32 flame_step_count;
    Vec4 flame_colours[256];
    u16 fixed_used;
} PointLights;
typedef struct Lighting { char p0[0x4c]; PointLights point_lights; } Lighting;
u16 PointLights_AddFlame(PointLights *, const Vec4 *position, f32 range);

/* Only the first step in the colours of the flame is random (800659b0). */
u16 Lighting_add_flame_light(Lighting *l, const Vec4 *position, f32 range) {
    return PointLights_AddFlame(&l->point_lights, position, range);
}
