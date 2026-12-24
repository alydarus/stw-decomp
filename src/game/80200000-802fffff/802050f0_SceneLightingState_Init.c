/* 802050f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLightingState_Init; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* LightingParams fields (sun_pos, sun_target, sun_colour, ambient, shadow, fog, fog_colour) proven by DebugMenu strings
   in main.dol D_8031d160[0x77..0x8b] @ 0x8031ef20..0x8031f420 (800e9d48); +0x34 Color base forwarded to 800df6a8 via 80205a4c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#pragma pack(1)
typedef struct { u16 sun_rg; u8 sun_b; u16 ambient_rg; u8 ambient_b; u32 shadow; } LightColours;
#pragma pack()
typedef struct { float sun_pos[4]; float sun_target[4]; LightColours colours; u32 fog; u32 fog_colour; } LightingParams;
typedef struct { LightingParams params; u32 base; } LightingSetup;
typedef struct { LightingSetup initial; LightingParams current; } SceneLightingState;
extern char D_8035a138[];
extern void Lighting_Init(void *, SceneLightingState *);
extern void SceneLightingState_ApplyWithBase(SceneLightingState *, LightingParams *);
static inline void copy_params(LightingParams *d, const LightingParams *s) {
    d->sun_pos[0] = s->sun_pos[0];
    d->sun_pos[1] = s->sun_pos[1];
    d->sun_pos[2] = s->sun_pos[2];
    d->sun_pos[3] = s->sun_pos[3];
    d->sun_target[0] = s->sun_target[0];
    d->sun_target[1] = s->sun_target[1];
    d->sun_target[2] = s->sun_target[2];
    d->sun_target[3] = s->sun_target[3];
    d->colours.sun_rg = s->colours.sun_rg;
    d->colours.sun_b = s->colours.sun_b;
    d->colours.ambient_rg = s->colours.ambient_rg;
    d->colours.ambient_b = s->colours.ambient_b;
    d->colours.shadow = s->colours.shadow;
    d->fog = s->fog;
    d->fog_colour = s->fog_colour;
}
void SceneLightingState_Init(SceneLightingState *o, const LightingSetup *a) {
    copy_params(&o->initial.params, &a->params);
    o->initial.base = a->base;
    Lighting_Init(D_8035a138, o);
    SceneLightingState_ApplyWithBase(o, &o->initial.params);
    copy_params(&o->current, &o->initial.params);
}
