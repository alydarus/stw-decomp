/* Lighting_Update @ 800656f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: position (8000b0e8); active (8005bf10 / 8005c168); id, range_sq (80065bf4); priority, time_left
   (80065f54: 80071c04 lists the cells in range); colour (80077eb8). */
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
typedef struct SlotLight {
    char p0[0x24];
    u8 active;
    char p25[3];
    s32 id;
    char p2c[0x54 - 0x2c];
    f32 time_left;              /* 80065f54 sets it, 80066024 counts it down */
    u8 priority;                /* 80065f54: a higher one replaces a light that is still on */
    char p59[3];
} SlotLight;
typedef struct Lighting { char p0[0x4c]; PointLights point_lights; SlotLight slot_light; } Lighting;
void PointLights_update_flames(PointLights *);
void FlashLight_Update(SlotLight *);

void Lighting_Update(Lighting *l) {
    PointLights_update_flames(&l->point_lights);
    FlashLight_Update(&l->slot_light);
}
