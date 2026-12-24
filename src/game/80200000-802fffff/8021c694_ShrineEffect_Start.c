/* ShrineEffect_Start @ 8021c694  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct S8021c694 {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    char p10[0x4];
    s32 x14;
    s32 x18;
    f32 x1c;
    s8 x20;
} S8021c694;
extern void *sda13_m6a54;
s32 SpriteEffectsManager_StartShrineKind0(void *, const Vec4 *, s32);
s32 SpriteEffectsManager_StartShrineKind1(void *, const Vec4 *, s32);
void ShrineEffect_Start(S8021c694 *arg0, const Vec4 *arg1, s32 arg2, s32 arg3) {
    arg0->x20 = 0;
    arg0->x18 = arg2;
    arg0->x0 = arg1->x;
    arg0->x4 = arg1->y;
    arg0->x8 = arg1->z;
    arg0->xc = arg1->w;
    arg0->x1c = (f32) (0.0f);
    if (arg2 == 0) {
        arg0->x14 = SpriteEffectsManager_StartShrineKind0(sda13_m6a54, arg1, arg3);
        return;
    }
    arg0->x14 = SpriteEffectsManager_StartShrineKind1(sda13_m6a54, arg1, arg3);
}
