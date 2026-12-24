/* 80205b78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLightingState_SetCurrent; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* LightingParams fields (+0x00 sun_pos, +0x10 sun_target, +0x20 sun_colour, +0x23 ambient, +0x26 shadow,
   +0x2c fog, +0x30 fog_colour) proven by DebugMenu strings in main.dol D_8031d160[0x77..0x8b] @ 0x8031ef20..0x8031f420
   (called from Update__9DebugMenuFv @ 0x800e9d48). */
/* Keep the original non-const word cast. GC 80205b9c loads the colour for byte reads via the stack and 80205c2c reloads it for the word store at 80205c4c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 r, g, b, a; } Colour4;
#pragma pack(1)
typedef struct { u16 sun_rg; u8 sun_b; u16 ambient_rg; u8 ambient_b; u32 shadow; } LightColours;
#pragma pack()
typedef struct { float sun_pos[4]; float sun_target[4]; LightColours colours; int fog; Colour4 fog_colour; } LightingParams;
typedef struct { char pad[0x14]; Colour4 fog_colour; char q[0x3c - 0x18]; int x3c; int fog; } FogState;
typedef struct { char pad[0x38]; LightingParams current; } SceneLightingState;
extern FogState D_803849c8;
extern char D_8035a138[];
extern void Lighting_SetSceneLights(void *, const LightingParams *);
static inline void set_fog(Colour4 c, int fog) {
    D_803849c8.fog_colour.r = c.r;
    D_803849c8.fog_colour.g = c.g;
    D_803849c8.fog_colour.b = c.b;
    D_803849c8.fog_colour.a = c.a;
    D_803849c8.x3c = 16;
    D_803849c8.fog = fog;
}
void SceneLightingState_SetCurrent(SceneLightingState *o, const LightingParams *s) {
    Lighting_SetSceneLights(D_8035a138, s);
    set_fog(s->fog_colour, s->fog);
    o->current.sun_pos[0] = s->sun_pos[0];
    o->current.sun_pos[1] = s->sun_pos[1];
    o->current.sun_pos[2] = s->sun_pos[2];
    o->current.sun_pos[3] = s->sun_pos[3];
    o->current.sun_target[0] = s->sun_target[0];
    o->current.sun_target[1] = s->sun_target[1];
    o->current.sun_target[2] = s->sun_target[2];
    o->current.sun_target[3] = s->sun_target[3];
    o->current.colours.sun_rg = s->colours.sun_rg;
    o->current.colours.sun_b = s->colours.sun_b;
    o->current.colours.ambient_rg = s->colours.ambient_rg;
    o->current.colours.ambient_b = s->colours.ambient_b;
    o->current.colours.shadow = s->colours.shadow;
    o->current.fog = s->fog;
    *(u32 *)&o->current.fog_colour = *(u32 *)&s->fog_colour;
}
