/* 800df2d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800df2d4 */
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
    u8 x1186, x1187;
};
extern "C" void fn_800dfcb8(SceneLighting *);
extern "C" void fn_800e1884(SlowDown *);
extern "C" void fn_800e1780(Zoom *);
extern "C" void fn_800df2d4(SceneLighting *l) {
    l->base.r = 128;
    l->base.g = 128;
    l->base.b = 128;
    l->base.a = 128;
    l->current = l->base;
    l->pulsing = 0;
    l->returning = 0;
    l->flashing = 0;
    l->x1186 = 0;
    l->x1187 = 0;
    fn_800dfcb8(l);
    fn_800e1884(&l->slowDown);
    fn_800e1780(&l->zoom);
    l->glow.active = 0;
}
