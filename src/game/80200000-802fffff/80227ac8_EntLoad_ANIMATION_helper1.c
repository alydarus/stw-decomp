/* EntLoad_ANIMATION_helper1 @ 80227ac8  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80316e24[56] -> 800680cc -> 8026ba40 -> 8026bb64. Xbox 138791[56]
 * selects ET_ANIMATION at 136a28. GC 8026baf0..f4 installs 8033a2f8 and 8033a418.
 * GC 80227adc copies the fourth lane from 8026bb28. The first store at 80227ad0
 * assumes a valid object even on the allocation failure path at 8026ba88. */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;

typedef struct Ent_ANIMATION_InitData {
    V4 v0;
    f32 x10;
    s32 x14;
    s32 x18;
    u8 x1c;
    u8 x1d;
    char p1e[2];
    s32 x20;
} Ent_ANIMATION_InitData;

typedef struct Ent_ANIMATION {
    char p0[0x18];
    V4 v18;
    f32 x28;
    s32 x2c;
    s32 x30;
    u8 x34;
    u8 x35;
    char p36[2];
    s32 x38;
} Ent_ANIMATION;

void EntLoad_ANIMATION_helper1(Ent_ANIMATION *self, const Ent_ANIMATION_InitData *src) {
    self->v18.x = src->v0.x;
    self->v18.y = src->v0.y;
    self->v18.z = src->v0.z;
    self->v18.w = src->v0.w;
    self->x28 = src->x10;
    self->x2c = src->x14;
    self->x30 = src->x18;
    self->x34 = src->x1c;
    self->x35 = src->x1d;
    self->x38 = src->x20;
}
