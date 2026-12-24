/* SceneLightingState_StartBlend @ 8020522c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in SceneLightingState_GetCurrent 80205afc and SceneLightingState_Update 802052c0 */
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
    char p0[0x38];
    LightingParams current;
    LightingParams target;
    u8 blending;
    f32 seconds;
    u32 frame;
    s32 trigger;
} SceneLightingState;

void SceneLightingState_StartBlend(SceneLightingState *state, const LightingParams *target, f32 seconds, s32 trigger) {
    state->target.sun_pos[0] = target->sun_pos[0];
    state->target.sun_pos[1] = target->sun_pos[1];
    state->target.sun_pos[2] = target->sun_pos[2];
    state->target.sun_pos[3] = target->sun_pos[3];
    state->target.sun_target[0] = target->sun_target[0];
    state->target.sun_target[1] = target->sun_target[1];
    state->target.sun_target[2] = target->sun_target[2];
    state->target.sun_target[3] = target->sun_target[3];
    state->target.colours.sun_rg = target->colours.sun_rg;
    state->target.colours.sun_b = target->colours.sun_b;
    state->target.colours.ambient_rg = target->colours.ambient_rg;
    state->target.colours.ambient_b = target->colours.ambient_b;
    state->target.colours.shadow = target->colours.shadow;
    state->target.fog = target->fog;
    state->target.fog_colour = target->fog_colour;
    state->seconds = seconds;
    state->trigger = trigger;
    state->frame = 0;
    state->blending = 1;
}
