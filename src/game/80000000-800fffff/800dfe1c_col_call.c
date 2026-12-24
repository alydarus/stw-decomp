/* col_call @ 800dfe1c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfcb8 assigns light ID 8 to byte +9. 800e0710 indexes the Lights array at +0x14 with that byte before calling 800e0f28. */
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

struct F {
    char pad[0x233];
    u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1;
};

void Lights_StartOnWeapon(Lights *, struct F *, f32, f32, f32, C3 *, int, int);

void fn_800dfe1c(LightList *list, struct F *q) {
    C3 color = { 0xff, 0xff, 0xff };
    if (q->a5)
        Lights_StartOnWeapon(&list->lights, q, 3.0f, 1.0f, 0.08f, &color, 0, list->id);
}
