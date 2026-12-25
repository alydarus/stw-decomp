/* 800df410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_Update */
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
extern "C" void SceneLighting_UpdateFade(SceneLighting *);
extern "C" void SceneLighting_UpdatePulse(SceneLighting *);
extern "C" void SceneLighting_UpdateReturn(SceneLighting *);
extern "C" void SceneLighting_UpdateFlash(SceneLighting *);
extern "C" void LightList_Update(SceneLighting *);
extern "C" void ScreenFlash_Update(ScreenFlash *);
extern "C" void SlowDown_Update(SlowDown *);
extern "C" void Glow_Update(Glow *);
extern "C" void SceneLighting_Update(SceneLighting *l) {
    if (l->pulsing) SceneLighting_UpdatePulse(l);
    if (l->returning) SceneLighting_UpdateReturn(l);
    if (l->flashing) SceneLighting_UpdateFlash(l);
    if (l->fadingIn || l->fadingOut) SceneLighting_UpdateFade(l);
    LightList_Update(l);
    if (l->slowDown.active) SlowDown_Update(&l->slowDown);
    if (l->screen_flash.active) ScreenFlash_Update(&l->screen_flash);
    if (l->glow.active) Glow_Update(&l->glow);
}
