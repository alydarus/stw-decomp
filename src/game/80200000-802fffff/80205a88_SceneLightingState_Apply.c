/* 80205a88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLightingState_Apply; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* LightingParams fields (+0x2c fog, +0x30 fog_colour) proven by DebugMenu strings in main.dol
   D_8031d160[0x77..0x7b] @ 0x8031ef20..0x8031f020 ("Fog", "Fog R/G/B/A", read via 80205afc/80205b78 in 800e9d48). */
/* GC 80205a60 forwards the scene in r3 and parameters in r4. GC 80205aa8..cc copies the colour word through the stack to read its bytes. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b, a; } Colour4;
typedef union { int w; Colour4 c; } Colour4Word;
typedef struct { char p[0x14]; Colour4 fog_colour; char q[0x3c - 0x18]; int x3c; int fog; } FogState;
typedef struct { char p[0x2c]; int fog; int fog_colour; } LightingParams;
extern char D_8035a138[];
extern FogState D_803849c8;
extern void Lighting_SetSceneLights(void *, const void *);
struct SceneLightingState;
void SceneLightingState_Apply(struct SceneLightingState *o, LightingParams *params) {
    Colour4Word t;
    int v;
    u8 r, g, b, a;
    Lighting_SetSceneLights(D_8035a138, params);
    v = params->fog;
    t.w = params->fog_colour;
    r = t.c.r; g = t.c.g; b = t.c.b; a = t.c.a;
    D_803849c8.fog_colour.r = r;
    D_803849c8.fog_colour.g = g;
    D_803849c8.fog_colour.b = b;
    D_803849c8.fog_colour.a = a;
    D_803849c8.x3c = 0x10;
    D_803849c8.fog = v;
}
