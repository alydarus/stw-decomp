/* Particles_Start @ 8028bbe0  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"

/* Particles set-up (the object of Stop 8028bbcc: active and spawning bits at +0x24; a hundred particles, each set up
   by 8028bc64): position from v, the float +0x20 from f, both bits on, then the hundred particles. */
typedef struct V4 {
    f32 x, y, z, w;
} V4;
typedef struct Particles {
    u8 p0[0x10];
    V4 pos;
    f32 x20;
    u8 active : 1;
    u8 spawning : 1;
} Particles;
void Particles_InitParticle(Particles *, u32);

void Particles_Start(Particles *p, const V4 *v, f32 f) {
    u32 i;

    p->pos.x = v->x;
    p->pos.y = v->y;
    p->pos.z = v->z;
    p->pos.w = v->w;
    p->x20 = f;
    p->active = 1;
    p->spawning = 1;
    for (i = 0; i < 100; i++) {
        Particles_InitParticle(p, i);
    }
}
