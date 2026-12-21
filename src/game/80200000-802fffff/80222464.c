/* 80222464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80222464; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8007d114 builds the view from the eye at D_803849c8+0x1c. The test here uses squared distance, as in 80222760. */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
typedef struct { char pad[0x1c]; V3 eye; } Camera;
extern Camera D_803849c8;
extern void *sda_m6a54;

static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
extern void fn_80196fd4(void *, const V3 *, float, float);
void fn_80222464(char *o, const V3 *p, float k) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const V3 *eye = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - eye->x, p->y - eye->y, p->z - eye->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    fn_80196fd4(sda_m6a54, p, 2.0f * k, k);
}
