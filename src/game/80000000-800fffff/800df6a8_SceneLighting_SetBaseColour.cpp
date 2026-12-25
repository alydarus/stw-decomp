/* 800df6a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_SetBaseColour */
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
    u8 x1186, x1187;
};
extern Color sda_m7ff0;    /* the colour in use */
extern "C" void SceneLighting_SetBaseColour(SceneLighting *l, Color *c) {
    l->base = *c;
    l->current = l->base;
    sda_m7ff0 = l->base;
}
