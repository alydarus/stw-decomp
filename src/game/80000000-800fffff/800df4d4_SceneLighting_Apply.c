/* SceneLighting_Apply @ 800df4d4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 locates Lights at +0x14. 800df410 checks the same three active bytes and 800e07c0 sums RGB from 17 lights. */
/* GC 800df4f4 passes the Glow address in r3 to 800e1a8c even though that routine ignores it. */
#include "match/ctx.h"

typedef struct Light { int x0[64]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;
typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;
typedef struct ScreenFlash { f32 speed, end, pos; u8 active; int done; } ScreenFlash;
typedef struct Glow { f32 pos; int done; u8 active; } Glow;

typedef struct Color3 { u8 r, g, b; } Color3;
typedef struct SceneLighting {
    char p0[0x14];
    Lights lights;
    char p1118[0x112c - 0x1118];
    SlowDown slowDown;
    ScreenFlash screen_flash;
    Glow glow;
} SceneLighting;

void Glow_Apply(Glow *);
void Bling_ResetColour(void);
void Lights_GetGlareColour(Lights *, Color3 *);
void Bling_AddColour(int, int, int);
void SlowDown_Apply(SlowDown *);
void ScreenFlash_Apply(ScreenFlash *);

void SceneLighting_Apply(SceneLighting *scene) {
    Color3 color;
    if (scene->glow.active)
        Glow_Apply(&scene->glow);
    else
        Bling_ResetColour();

    Lights_GetGlareColour(&scene->lights, &color);
    Bling_AddColour(color.r, color.g, color.b);
    if (scene->slowDown.active)
        SlowDown_Apply(&scene->slowDown);
    if (scene->screen_flash.active)
        ScreenFlash_Apply(&scene->screen_flash);
}
