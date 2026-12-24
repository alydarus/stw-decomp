/* SceneLighting_FadeOut @ 800df55c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800df410 updates SceneLighting via 800df594, which scales RGB by 1 - remaining/duration for +0x1186 and remaining/duration for +0x1187. */
#include "match/ctx.h"

typedef struct {
    char p0[0x1186];
    u8 fadingIn, fadingOut;
    f32 remaining, duration;
} SceneLighting;

void SceneLighting_FadeOut(SceneLighting *lighting, f32 duration)
{
    lighting->fadingIn = 0;
    lighting->remaining = duration;
    lighting->duration = duration;
    lighting->fadingOut = 1;
}
