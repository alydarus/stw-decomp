/* Ent_USE_PACKAGE_InitCameraRequest @ 801bf15c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bf15c..164 forms 803ca774, the Request8c built at 801bfc38 and passed to
 * 80146978 by 801bf2bc. 80146978 identifies kind, speed and mode at +0x44, +0x50, +0x54. */
#include "match/ctx.h"

typedef struct Request8c {
    char p0[0x3c];
    f32 x3c;
    int x40, kind;
    f32 x48;
    int x4c;
    f32 speed;
    int mode;
    f32 x58, x5c, x60;
    int x64, x68, x6c;
    f32 x70;
    char p74[0x94 - 0x74];
} Request8c;

extern Request8c D_803CA774;

void Ent_USE_PACKAGE_InitCameraRequest(void)
{
    D_803CA774.x3c = 0.0f;
    D_803CA774.x40 = 0;
    D_803CA774.speed = 0.0f;
    D_803CA774.kind = 5;
    D_803CA774.x48 = 10.025f;
    D_803CA774.x4c = 2;
    D_803CA774.mode = 0;
    D_803CA774.x70 = 45.0f;
    D_803CA774.x68 = 0;
    D_803CA774.x6c = 0;
    D_803CA774.x5c = -1.0f;
    D_803CA774.x60 = -1.0f;
    D_803CA774.x58 = -1.0f;
}
