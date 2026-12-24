/* 800dff4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LightList_StartPowerHoldFlash; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 places Lights at +0x14. 800dfcb8 assigns the slot IDs used by 800e06e0. 80065f54 takes an S21 at D_8035a138+0x106c. */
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
extern void Lights_StartAt(Lights *, void *, C3 *, int, u8, void *, float, float, float);
extern void FlashLight_Start(S21 *, void *, V4 *, int, float, float);

void LightList_StartPowerHoldFlash(LightList *list, void *p, float t) {
    C3 c = { 0x80, 0x80, 0x80 };
    V4 v;
    float s;
    Lights_StartAt(&list->lights, p, &c, 0, list->x9, 0, 2.0f, 4.0f * t + 1.0f, 0.02f * t + 0.03f);
    v.x = 200.0f;
    v.y = 185.0f;
    v.z = 250.0f;
    v.w = 128.0f;
    s = 30.0f * t;
    if (s > 15.0f) s = 15.0f;
    FlashLight_Start(&D_8035a138.x106c, p, &v, 0x1e, s, 1.5f);
}
