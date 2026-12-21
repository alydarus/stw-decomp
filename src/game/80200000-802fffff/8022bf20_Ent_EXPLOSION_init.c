/* Ent_EXPLOSION_init @ 8022bf20  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80316e24[27] -> 80067f28 -> 8026a970 -> 8026aa24. Xbox 138791[27]
 * selects ET_EXPLOSION at 1366a1. GC 8033af40+0x18 points to 8022bf6c.
 * GC 8022bf34 copies the fourth lane from 8026a9ec. The first store at 8022bf28
 * assumes a valid object even on the allocation failure path at 8026a9b4. */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;

typedef struct Ent_EXPLOSION_InitData {
    V4 v0;
    s32 x10;
    f32 x14;
    s32 x18;
    s32 x1c;
    s32 x20;
} Ent_EXPLOSION_InitData;

typedef struct Ent_EXPLOSION {
    char p0[0x14];
    V4 v14;
    s32 x24;
    f32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
} Ent_EXPLOSION;

void Ent_EXPLOSION_init(Ent_EXPLOSION *self, const Ent_EXPLOSION_InitData *src) {
    self->v14.x = src->v0.x;
    self->v14.y = src->v0.y;
    self->v14.z = src->v0.z;
    self->v14.w = src->v0.w;
    self->x24 = src->x10;
    self->x28 = src->x14;
    self->x2c = src->x18;
    self->x30 = src->x1c;
    self->x34 = src->x20;
}
