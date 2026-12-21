/* 80221bcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80221bcc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8007d114 builds the view from the eye at D_803849c8+0x1c. The test here uses squared distance, as in 80222760. GC 8021d4f4 takes an entry from the pool at +0x1f8 using its count and capacity. */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
typedef struct { char pad[0x1c]; V3 eye; } Camera;
extern Camera D_803849c8;
extern void *sda_m6a54;
extern void fn_80196ec4(void *, const V3 *, float, float);
extern void fn_8019735c(void *, const V3 *);
typedef struct { int capacity, count; void *x8; void **entries; } Pool;
typedef struct { char pad[0x1f8]; Pool pool; } Owner;
extern int fn_8021d4f4(Pool *, const V3 *, int, int, int, void *);

static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}

void fn_80221bcc(Owner *o, const V3 *p) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const V3 *eye = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - eye->x, p->y - eye->y, p->z - eye->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    {
        V4 s;
        fn_80196ec4(sda_m6a54, p, 0.2f, 0.25f);
        fn_8019735c(sda_m6a54, p);
        s.x = 0.0f;
        s.y = 0.0f;
        s.z = 0.0f;
        fn_8021d4f4(&o->pool, p, 0xe, 2, 0, &s);
    }
}
