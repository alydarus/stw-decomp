/* SceneLightingState_Reset @ 8020599c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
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
    LightingParams initial;
    u32 base;
    LightingParams current;
    LightingParams target;
    u8 blending;
} SceneLightingState;
s32 SceneLightingState_ApplyWithBase(SceneLightingState *, LightingParams *);
void SceneLightingState_Reset(SceneLightingState *state) {
    state->blending = 0;
    SceneLightingState_ApplyWithBase(state, &state->initial);
    state->current.sun_pos[0] = state->initial.sun_pos[0];
    state->current.sun_pos[1] = state->initial.sun_pos[1];
    state->current.sun_pos[2] = state->initial.sun_pos[2];
    state->current.sun_pos[3] = state->initial.sun_pos[3];
    state->current.sun_target[0] = state->initial.sun_target[0];
    state->current.sun_target[1] = state->initial.sun_target[1];
    state->current.sun_target[2] = state->initial.sun_target[2];
    state->current.sun_target[3] = state->initial.sun_target[3];
    state->current.colours.sun_rg = state->initial.colours.sun_rg;
    state->current.colours.sun_b = state->initial.colours.sun_b;
    state->current.colours.ambient_rg = state->initial.colours.ambient_rg;
    state->current.colours.ambient_b = state->initial.colours.ambient_b;
    state->current.colours.shadow = state->initial.colours.shadow;
    state->current.fog = state->initial.fog;
    state->current.fog_colour = state->initial.fog_colour;
}
