/* 800e0028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LightList_StartPowerHitFlash; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 places Lights at +0x14. 800dfcb8 assigns the slot IDs used by 800e06e0. 80065f54 takes an S21 at D_8035a138+0x106c. */
/* GC 800e007c..800e0088 uses the signed slot index before the wrap check at 800e00a8. */
#include "match/ctx.h"

typedef struct Light { int x0[64]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;
typedef struct Ambient { u8 r, g, b; } Ambient;
typedef struct LightList {
    u8 id[8];
    s8 next;
    u8 x9, xa, xb[3];
    s8 xe;
    s8 xf[4];
    Lights lights;
    Ambient ambient;
} LightList;

typedef struct { u8 r, g, b; } C3;
typedef struct { float x, y, z, w; } V4;
typedef struct S21 {
    V4 v;
    float x10;
    char p14[0x24 - 0x14];
    u8 x24;
    int x28;
    float x2c;
    char p30[0x50 - 0x30];
    int x50;
    float x54;
    u8 x58;
} S21;
struct G_8035a138 {
    char p0[0x106c];
    S21 x106c;
};

const C3 sda2_m6574 = { 128, 128, 255 };
extern struct G_8035a138 D_8035a138;
extern void Lights_StartAt(Lights *, void *, C3 *, int, int, void *, float, float, float);
extern void FlashLight_Start(S21 *, void *, V4 *, int, float, float);

void LightList_StartPowerHitFlash(LightList *list, void *a, float t) {
    C3 c = sda2_m6574;
    V4 v;
    float x;
    Lights_StartAt(&list->lights, a, &c, 0, list->xb[list->xe], 0, 2.0f, 6.0f * t + 2.0f, 0.03f * t + 0.03f);
    list->xe++;
    if (list->xe >= 3) list->xe = 0;
    x = 30.0f * t;
    v.x = 255.0f;
    v.y = 255.0f;
    v.z = 255.0f;
    v.w = 128.0f;
    if (x > 15.0f) x = 15.0f;
    FlashLight_Start(&D_8035a138.x106c, a, &v, 0x1e, x, 0.05f);
}
