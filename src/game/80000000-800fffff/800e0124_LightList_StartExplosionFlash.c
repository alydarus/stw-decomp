/* 800e0124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LightList_StartExplosionFlash; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 places Lights at +0x14. 800dfcb8 assigns the slot IDs used by 800e06e0. 80065f54 takes an S21 at D_8035a138+0x106c. */
/* GC 800e0180..800e0188 uses the signed slot index before the wrap check at 800e01a4. */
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

extern struct G_8035a138 D_8035a138;
extern void Lights_StartAt(Lights *, void *, C3 *, int, int, void *, float, float, float);
extern void FlashLight_Start(S21 *, void *, V4 *, int, float, float);

void LightList_StartExplosionFlash(LightList *list, void *a, float t) {
    C3 c = { 0x8a, 0x80, 0x80 };
    V4 v;
    Lights_StartAt(&list->lights, a, &c, 0, list->xb[list->xe], 0, 1.5f, 75.0f * t + 5.0f, 0.03f * t + 0.04f);
    list->xe++;
    if (list->xe >= 3) list->xe = 0;
    v.x = 255.0f;
    v.y = 255.0f;
    v.z = 255.0f;
    v.w = 128.0f;
    FlashLight_Start(&D_8035a138.x106c, a, &v, 0x1e, 15.9f, 0.3f);
}
