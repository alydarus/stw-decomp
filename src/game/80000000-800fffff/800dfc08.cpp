/* 800dfc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dfc08; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df410 and 800df6a8 identify the effects and colours. 800e17bc gives the Clock layout. The branch at 800dfc98 targets 8015be48. */
#include "match/ctx.h"

typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;
typedef struct Zoom { f32 speed, end, pos; u8 active; int done; } Zoom;
typedef struct Glow { f32 pos; int done; u8 active; } Glow;

struct Color { u8 r, g, b, a; };
struct SceneLighting {
    char p0[0x112c];
    SlowDown slowDown;
    Zoom zoom;
    Glow glow;
    Color base, current;
};
struct Clock { f32 x0, step; u8 slowed; f32 rate, real; };

extern "C" SceneLighting D_8038d9e0;
extern "C" Color sda13_m7ff0;
extern "C" Clock D_80360434;
extern "C" void *sda13_m6d88;
extern "C" void fn_800e19fc(Glow *);
extern "C" void fn_8015be48(void *);
extern "C" void fn_800e18a4(SlowDown *);

extern "C" void fn_800dfc08(SceneLighting *scene) {
    if (scene->glow.active) {
        fn_800e19fc(&D_8038d9e0.glow);
        D_8038d9e0.current = D_8038d9e0.base;
        sda13_m7ff0 = D_8038d9e0.current;
        D_80360434.slowed = 0;
        D_80360434.rate = 1.0f;
        if (sda13_m6d88)
            fn_8015be48(sda13_m6d88);
    }
    fn_800e18a4(&scene->slowDown);
}
