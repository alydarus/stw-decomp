/* SceneLightingState_ApplyWithBase @ 80205a4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Calls 80205a88 and forwards +0x34 (Color base) to 800df6a8 (SceneLighting::base/current in 800df6a8_SceneLighting_SetBaseColour.cpp). */
/* GC 80205194..9c passes the same base in r3 and r4. GC 80205a60 forwards both and 80205aa0 saves r4 for the fog reads. */
#include "match/ctx.h"

typedef struct Color {
    u8 r, g, b, a;
} Color;

typedef struct SceneLightingState {
    char params[0x34];
    Color base;
} SceneLightingState;

extern char D_8038D9E0[];
void SceneLighting_SetBaseColour(void *, Color *);
typedef struct LightingParams LightingParams;
void SceneLightingState_Apply(SceneLightingState *, LightingParams *);

void SceneLightingState_ApplyWithBase(SceneLightingState *o, LightingParams *params) {
    SceneLightingState_Apply(o, params);
    SceneLighting_SetBaseColour(D_8038D9E0, &o->base);
}
