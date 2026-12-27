/* LightList_Update @ 800dfdbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 uses the same LightList. 800e0488 walks its 17 lights at +0x14 and 800dfcb8 passes ambient at +0x1118. */
/* GC 800dfdd0..800dfdd4 passes the ambient address in r3 to the empty 800e177c. */
#include "match/ctx.h"

typedef struct Light { int x0[64]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;
typedef struct Ambient { u8 r, g, b; } Ambient;
typedef struct LightList {
    u8 id[8];
    s8 next;
    u8 x9, xa, xb[3];
    u8 xe;
    s8 xf[4];
    Lights lights;
    Ambient ambient;
} LightList;

void Lights_Update(Lights *lights);
void LightList_UpdateAmbient_stub(Ambient *ambient);

void LightList_Update(LightList *list) {
    LightList_UpdateAmbient_stub(&list->ambient);
    Lights_Update(&list->lights);
}
