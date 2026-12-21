/* fn_800df364 @ 800df364  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x595d0: copies the colour at +0x116c to +0x1170 (Xbox +0x15d0 -> +0x15d4), clears five bytes, hands the
 * colour to the global at r13-0x7ff0 (the Xbox packs it as a D3D ARGB word from bytes 3,0,1,2 at 0x59602..0x59622,
 * hence r,g,b,a), calls 8024ee4c (Xbox 0x1988c0) and FUN_800dfd78 with this (Xbox 0x5962f, ecx = esi), resets the
 * subobjects at +0x112c and +0x114c (inline on the Xbox), clears +0x1168 and calls FUN_8024ff04.
 * The colour is copied byte by byte, as the DOL does (lbz/stb per channel): a field-wise operator=. */
/* GC 800df2d4 resets the same SceneLighting fields. 800df410 dispatches each effect and 800df594 applies the two fade directions. */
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
struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; };
struct Zoom { f32 speed, end, pos; u8 active; int done; };
struct Glow { f32 pos; int done; u8 active; };
struct SceneLighting {
    char p0[0x112c];
    SlowDown slowDown;
    Zoom zoom;
    Glow glow;
    Rgba base;       /* what the light goes back to */
    Rgba current;
    u8 pulsing;
    u8 returning;
    u8 pulseUp;
    Rgba pulse;
    Rgba flash;
    u32 flashTime;
    u8 flashUp;
    u8 flashing;
    u8 fadingIn, fadingOut;
};
extern "C" extern Rgba sda_m7ff0;
extern "C" void fn_8024ee4c(void);
extern "C" void FUN_800dfd78(SceneLighting *o);
extern "C" void FUN_800e1884(void *arg0);
extern "C" void FUN_800e1780(void *arg0);
extern "C" void FUN_8024ff04(void);

extern "C" void fn_800df364(SceneLighting *o)
{
    o->current = o->base;
    o->pulsing = 0;
    o->returning = 0;
    o->flashing = 0;
    o->fadingIn = 0;
    o->fadingOut = 0;
    sda_m7ff0 = o->current;
    fn_8024ee4c();
    FUN_800dfd78(o);
    FUN_800e1884(&o->slowDown);
    FUN_800e1780(&o->zoom);
    o->glow.active = 0;
    FUN_8024ff04();
}
