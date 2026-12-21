/* EntLoad_HURT_helper1 @ 8022d690  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80316e24[32] -> 80067f78 -> 8026ad58 -> 8026ae80. Xbox 138791[32]
 * selects ET_HURT at 13674d. GC 8033b640+0x120 -> 8022d788 -> 8022da54
 * passes the +0x44 word to 800468e0. GC 8022d69c stores even on the null
 * path at 8026ad98. */
#include "match/ctx.h"

typedef struct Ent_HURT_InitData {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xc;
    s32 x10;
    s32 x14;
} Ent_HURT_InitData;

typedef struct Ent_HURT {
    char p0[0x28];
    s32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
    s32 x38;
    char p3c[0x44 - 0x3c];
    s32 x44;
    s32 x48;
    s32 x4c;
    s32 x50;
    s32 x54;
    s32 x58;
} Ent_HURT;

void EntLoad_HURT_helper1(Ent_HURT *self, const Ent_HURT_InitData *src) {
    self->x44 = src->x0;
    self->x48 = src->x4;
    self->x4c = src->x8;
    self->x50 = src->xc;
    self->x54 = src->x10;
    self->x58 = src->x14;
    self->x28 = 2;
    self->x2c = 2;
    self->x30 = self->x50;
    self->x34 = self->x54;
    self->x38 = self->x58;
}
