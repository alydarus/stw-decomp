/* SceneLightingState_GetCurrent @ 80205afc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Copies current LightingParams (+0x38) out to dst (called from Update__9DebugMenuFv @ 0x800e9d48).
   Field names proven by DebugMenu strings in main.dol D_8031d160[0x77..0x8b] @ 0x8031ef20..0x8031f420. */
#include "match/ctx.h"

#pragma pack(1)
typedef struct {
    u16 sun_rg;
    u8 sun_b;
    u16 ambient_rg;
    u8 ambient_b;
    s32 shadow;
} LightColours;
#pragma pack()

typedef struct {
    f32 sun_pos[4];
    f32 sun_target[4];
    LightColours colours;
    s32 fog;
    s32 fog_colour;
} LightingParams;

typedef struct {
    char pad0[0x38];
    LightingParams current;
} SceneLightingState;

void SceneLightingState_GetCurrent(LightingParams *dst, SceneLightingState *src) {
    dst->sun_pos[0] = src->current.sun_pos[0];
    dst->sun_pos[1] = src->current.sun_pos[1];
    dst->sun_pos[2] = src->current.sun_pos[2];
    dst->sun_pos[3] = src->current.sun_pos[3];
    dst->sun_target[0] = src->current.sun_target[0];
    dst->sun_target[1] = src->current.sun_target[1];
    dst->sun_target[2] = src->current.sun_target[2];
    dst->sun_target[3] = src->current.sun_target[3];
    dst->colours.sun_rg = src->current.colours.sun_rg;
    dst->colours.sun_b = src->current.colours.sun_b;
    dst->colours.ambient_rg = src->current.colours.ambient_rg;
    dst->colours.ambient_b = src->current.colours.ambient_b;
    dst->colours.shadow = src->current.colours.shadow;
    dst->fog = src->current.fog;
    dst->fog_colour = src->current.fog_colour;
}
