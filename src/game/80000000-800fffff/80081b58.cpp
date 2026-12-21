/* fn_80081b58 @ 80081b58  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: D_803849c8 Camera (called by 800817c0 and 8024ff10); fog/clear RGBA at +0x94..+0x97 passed to GXSetCopyClear (802b880c).
 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct RGBA { u8 r, g, b, a; };
extern const RGBA sda2_K2140;
struct Camera { char p[0x94]; u8 fog_r, fog_g, fog_b, fog_a; };
extern "C" void fn_802b880c(RGBA, int);
extern "C" void fn_80081b58(Camera *o) {
    RGBA c = sda2_K2140;
    c.r = o->fog_r;
    c.g = o->fog_g;
    c.b = o->fog_b;
    c.a = o->fog_a;
    fn_802b880c(c, 0xffffff);
}
