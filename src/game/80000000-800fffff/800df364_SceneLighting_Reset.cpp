/* SceneLighting_Reset @ 800df364  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x595d0: copies the colour at +0x116c to +0x1170 (Xbox +0x15d0 -> +0x15d4), clears five bytes, hands the
 * colour to the global at r13-0x7ff0 (the Xbox packs it as a D3D ARGB word from bytes 3,0,1,2 at 0x59602..0x59622,
 * hence r,g,b,a), calls 8024ee4c (Xbox 0x1988c0) and LightList_Reset with this (Xbox 0x5962f, ecx = esi), resets the
 * subobjects at +0x112c and +0x114c (inline on the Xbox), clears +0x1168 and calls Bling_DisableBlur.
 * The colour is copied byte by byte, as the DOL does (lbz/stb per channel): a field-wise operator=. */
/* slowDown, screen_flash and glow as in SceneLighting of 800df4d4. */
#include "match/ctx.h"

struct Rgba {
    u8 r, g, b, a;
    Rgba &operator=(const Rgba &c)
    {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
        return *this;
    }
};
struct O {
    char p0[0x112c]; char slowDown[0x114c - 0x112c];
    char screen_flash[0x1168 - 0x114c]; u8 glow_active;
    char p1169[0x116c - 0x1169]; Rgba base_colour; Rgba colour;
    u8 pulsing; u8 returning;
    char p1176[0x1185 - 0x1176]; u8 flashing; u8 fadingIn; u8 fadingOut;
};

extern "C" extern Rgba sda_m7ff0;
extern "C" void Bling_ResetColour(void);
extern "C" void LightList_Reset(O *o);
extern "C" void SlowDown_Reset(void *arg0);
extern "C" void ScreenFlash_Reset(void *arg0);
extern "C" void Bling_DisableBlur(void);

extern "C" void SceneLighting_Reset(O *o)
{
    o->colour = o->base_colour;
    o->pulsing = 0;
    o->returning = 0;
    o->flashing = 0;
    o->fadingIn = 0;
    o->fadingOut = 0;
    sda_m7ff0 = o->colour;
    Bling_ResetColour();
    LightList_Reset(o);
    SlowDown_Reset(o->slowDown);
    ScreenFlash_Reset(o->screen_flash);
    o->glow_active = 0;
    Bling_DisableBlur();
}
