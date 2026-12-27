/* Lighting_Init @ 8006559c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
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
typedef struct Lighting {
    s32 sun;    /* names as in 8006521c */
    char p4[0x28 - 4];
    s32 ambient;
    char p2c[0x3c - 0x2c];
    s32 black_light;
    s32 ambient_without_alpha;
    s32 filler_light;
    char p48[4];
    PointLights point_lights;
    SlotLight slot_light;
} Lighting;
extern s32 sda_m6608;
void Lighting_SetSceneLights(Lighting *, void *);
void PointLights_init(PointLights *);
void FlashLight_Init(SlotLight *);
s32 HwLights_Alloc();              /* takes a free light */
void HwLights_ClearSelection();
s32 AmbientSlots_Alloc();

void Lighting_Init(Lighting *l, void *arg1) {
    sda_m6608 = 0;
    HwLights_ClearSelection();
    l->sun = HwLights_Alloc();
    l->ambient = AmbientSlots_Alloc();
    l->ambient_without_alpha = AmbientSlots_Alloc();
    l->black_light = HwLights_Alloc();
    l->filler_light = HwLights_Alloc();
    Lighting_SetSceneLights(l, arg1);
    PointLights_init(&l->point_lights);
    FlashLight_Init(&l->slot_light);
}
