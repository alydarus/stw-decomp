/* FUN_8028bbe0 @ 8028bbe0  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of Particles (object at 0x80455eec); +0x24 bitfields active/spawning match sibling
   8028bbcc_FUN_8028bbcc.cpp (Stop__9ParticlesFv), +0x20 timer matches sibling 8028b648_FUN_8028b648.c,
   and +0x10..+0x1c holds a Vec4 position; loops 100 slots calling 8028bc64. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Particles {
    char pad0[0x10];
    Vec4 pos;
    f32 timer;
    u8 active : 1, spawning : 1;
} Particles;

void fn_8028bc64(Particles *self, u32 index);

void fn_8028bbe0(Particles *self, const Vec4 *pos, f32 duration) {
    u32 i;

    i = 0;
    self->pos.x = pos->x;
    self->pos.y = pos->y;
    self->pos.z = pos->z;
    self->pos.w = pos->w;
    self->timer = duration;
    self->active = 1;
    self->spawning = 1;
    do {
        fn_8028bc64(self, i);
        i += 1;
    } while (i < 100U);
}
