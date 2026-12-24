/* 801c3b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerParticle_apply_lift */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern float sda_m7528;
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void scl(V4 *d, V3 *s, float w) { float x = s->x * w, y = s->y * w, z = s->z * w; d->x = x; d->y = y; d->z = z; }
void FlamethrowerParticle_apply_lift(V4 *v)
{
    float dd[4];
    V3 *t = (V3 *)dd;
    float w;
    set3(t, v->x, 9.82f * sda_m7528 + v->y, v->z);
    w = v->w;
    scl(v, t, w);
}
