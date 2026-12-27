/* col_call2 @ 800e0204  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: blue Lights_StartAt whose size and time grow with the strength; callers: arrow shot 800a3e3c and arrow hit 8004c5d8. */
/* 800dfcb8 assigns light ID 8 to byte +9. 800e06e0 indexes the Lights array at +0x14 with that byte before calling 800e0dec. */
#include "match/ctx.h"

typedef struct Light { u8 x0[0x100]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;

typedef struct LightList {
    char p0[9];
    u8 id;
    char pa[0x14 - 0xa];
    Lights lights;
} LightList;

typedef struct C3 { u8 r, g, b; } C3;

void Lights_StartAt(Lights *, void *, C3 *, int, int, void *, f32, f32, f32);

void LightList_StartArrowFlash(LightList *list, f32 x, void *q) {
    C3 color = { 0x80, 0x80, 0xff };
    Lights_StartAt(&list->lights, q, &color, 0, list->id, 0, 3.0f, 12.0f * x + 4.0f, 0.02f * x + 0.03f);
}
