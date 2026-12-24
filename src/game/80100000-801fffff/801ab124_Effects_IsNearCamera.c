/* 801ab124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Effects_IsNearCamera; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The camera has its position at +0x1c (0x80220e98). */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
typedef struct { char p0[0x1c]; V3 position; } Camera;
extern Camera D_803849c8;
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
unsigned char Effects_IsNearCamera(void *u, const V3 *p) {
    unsigned char r = 1;
    if (D_804575a0[0] == 0) {
        V4 d;
        V3 *c = &D_803849c8.position;
        V4 *pd = &d;
        set3(pd, p->x - c->x, p->y - c->y, p->z - c->z);
        if (!(mag2(pd) < 900.0f)) r = 0;
    }
    return r;
}
