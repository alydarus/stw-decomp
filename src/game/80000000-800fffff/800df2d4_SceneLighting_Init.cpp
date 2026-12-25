/* 800df2d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_Init; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800df578 and 800df55c select opposite fades. 800df594 scales RGB by 1 - remaining/duration for +0x1186 and remaining/duration for +0x1187. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Color { u8 r, g, b, a; };
struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; };
struct ScreenFlash { f32 speed, end, pos; u8 active; int done; };
struct Glow { f32 pos; int done; u8 active; };
struct SceneLighting {
    char p0[0x112c];
    SlowDown slowDown;
    ScreenFlash screen_flash;
    Glow glow;
    Color base;       /* what the light goes back to */
    Color current;
    u8 pulsing;
    u8 returning;
    u8 pulseUp;
    Color pulse;
    Color flash;
    u32 flashTime;
    u8 flashUp;
    u8 flashing;
    u8 fadingIn, fadingOut;
};
extern "C" void LightList_Init(SceneLighting *);
extern "C" void SlowDown_Reset(SlowDown *);
extern "C" void ScreenFlash_Reset(ScreenFlash *);
extern "C" void SceneLighting_Init(SceneLighting *l) {
    l->base.r = 128;
    l->base.g = 128;
    l->base.b = 128;
    l->base.a = 128;
    l->current = l->base;
    l->pulsing = 0;
    l->returning = 0;
    l->flashing = 0;
    l->fadingIn = 0;
    l->fadingOut = 0;
    LightList_Init(l);
    SlowDown_Reset(&l->slowDown);
    ScreenFlash_Reset(&l->screen_flash);
    l->glow.active = 0;
}
