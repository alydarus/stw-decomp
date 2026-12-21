/* FUN_8019f11c @ 8019f11c  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019f130-8019f14c passes the empty constructor at 8019f1d0 and destructor at 8019f194 to __construct_array (802c3060). */
/* GC 8019ee54 walks 16 particles of size 0x30. 8019d990 fills the corner and extents and passes +0x3cc to 80199c64 (Falloff). */
#include "match/ctx.h"

typedef struct { u8 data[0x30]; } Particle;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 strength, farSq, nearSq; } Falloff;

typedef struct {
    u8 pad[0x68];
    Particle particles[16];
    u8 pad368[0x3ac - 0x368];
    V4 corner;
    V4 extent;
    Falloff falloff;
    void *texture;
} Emitter;

void fn_8019f1d0(void);
s32 fn_8019f194(s32, s16);
void __construct_array(void *, void *, void *, u32, u32);

Emitter *fn_8019f11c(Emitter *emitter) {
    __construct_array(emitter->particles, (void *)fn_8019f1d0, (void *)fn_8019f194, sizeof(Particle), 16);
    emitter->corner.x = 0.0f;
    emitter->corner.y = 0.0f;
    emitter->corner.z = 0.0f;
    emitter->extent.x = 0.0f;
    emitter->extent.y = 0.0f;
    emitter->extent.z = 0.0f;
    emitter->falloff.nearSq = 0.0f;
    emitter->falloff.farSq = 0.0f;
    emitter->falloff.strength = 1.0f;
    return emitter;
}
