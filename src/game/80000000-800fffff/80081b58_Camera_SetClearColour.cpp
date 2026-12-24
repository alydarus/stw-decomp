/* 80081b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Camera_SetClearColour */
/* The camera at 803849c8: the screen is cleared to the fog colour (800816d8). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct RGBA { u8 r, g, b, a; };
extern const RGBA sda2_K2140;
struct O { char p[0x94]; u8 fog_r, fog_g, fog_b, fog_a; };
extern "C" void GXSetCopyClear(RGBA, int);
extern "C" void Camera_SetClearColour(O *o) {
    RGBA c = sda2_K2140;
    c.r = o->fog_r;
    c.g = o->fog_g;
    c.b = o->fog_b;
    c.a = o->fog_a;
    GXSetCopyClear(c, 0xffffff);
}
