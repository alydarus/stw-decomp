/* ShrineEffect_Start @ 8021c694  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* handle: 8021c668, 8021c71c; kind, dust_timer, alt_dust_time: 8021c7bc. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct S8021c694 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    char p10[0x4];
    s32 handle;
    s32 kind;
    f32 dust_timer;
    s8 alt_dust_time;
} S8021c694;
extern void *sda13_m6a54;
s32 SpriteEffectsManager_StartShrineKind0(void *, const Vec4 *, s32);
s32 SpriteEffectsManager_StartShrineKind1(void *, const Vec4 *, s32);
void ShrineEffect_Start(S8021c694 *arg0, const Vec4 *arg1, s32 arg2, s32 arg3) {
    arg0->alt_dust_time = 0;
    arg0->kind = arg2;
    arg0->x = arg1->x;
    arg0->y = arg1->y;
    arg0->z = arg1->z;
    arg0->w = arg1->w;
    arg0->dust_timer = (f32) (0.0f);
    if (arg2 == 0) {
        arg0->handle = SpriteEffectsManager_StartShrineKind0(sda13_m6a54, arg1, arg3);
        return;
    }
    arg0->handle = SpriteEffectsManager_StartShrineKind1(sda13_m6a54, arg1, arg3);
}
