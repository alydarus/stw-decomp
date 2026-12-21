/* 800df410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800df410; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800df578 and 800df55c select opposite fades. 800df594 scales RGB by 1 - remaining/duration for +0x1186 and remaining/duration for +0x1187. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Color { u8 r, g, b, a; };
struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; };
struct Zoom { f32 speed, end, pos; u8 active; int done; };
struct Glow { f32 pos; int done; u8 active; };
struct SceneLighting {
    char p0[0x112c];
    SlowDown slowDown;
    Zoom zoom;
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
extern "C" void fn_800df594(SceneLighting *);
extern "C" void fn_800df800(SceneLighting *);
extern "C" void fn_800df940(SceneLighting *);
extern "C" void fn_800dfa54(SceneLighting *);
extern "C" void fn_800dfdbc(SceneLighting *);
extern "C" void fn_800e17bc(Zoom *);
extern "C" void fn_800e18cc(SlowDown *);
extern "C" void fn_800e1a10(Glow *);
extern "C" void fn_800df410(SceneLighting *l) {
    if (l->pulsing) fn_800df800(l);
    if (l->returning) fn_800df940(l);
    if (l->flashing) fn_800dfa54(l);
    if (l->fadingIn || l->fadingOut) fn_800df594(l);
    fn_800dfdbc(l);
    if (l->slowDown.active) fn_800e18cc(&l->slowDown);
    if (l->zoom.active) fn_800e17bc(&l->zoom);
    if (l->glow.active) fn_800e1a10(&l->glow);
}
