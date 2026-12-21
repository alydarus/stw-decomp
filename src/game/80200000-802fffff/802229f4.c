/* 802229f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802229f4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ab124 checks the position at +0x14 against the camera eye (8007d114). GC 80222760 uses the same bone 6 and effect pool at +0x24. GC 80224d88 builds the pool. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef f32 Mtx[3][4];
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 r, g, b; } RGB;
typedef struct { u8 r, g, b, a; } RGBA;
typedef struct { Mtx m; f32 pad[4]; } M64;
typedef struct { u8 pad0[4]; int w4; u8 pad8[0x624 - 8]; u8 map[0x23]; } Q;
typedef struct { char pad[0x14]; V3 pos; char pad20[0x188 - 0x20]; Q *q; M64 *mats; } E;
extern Mtx D_803e2f14;
extern unsigned D_804575a0[];
typedef struct { char pad[0x1c]; V3 eye; } Camera;
typedef struct { int capacity, count; void *base; void **items; } Pool;
typedef struct { char pad[0x24]; Pool effect; } Owner;
extern Camera D_803849c8;
extern void *sda_m6a54;
extern const RGB sda2_m3c30;
extern const RGBA sda2_m3c2c;
extern u8 fn_801ab124(void *, const V3 *);
extern void fn_80197884(void *, const V3 *, RGB *);
extern int fn_80224f5c(Pool *, E *, RGBA *, f32);
static inline Mtx *getm(E *o, Q *q, int j) {
    Mtx *m;

    if (q == 0) {
        m = &D_803e2f14;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->map[sj];
        if (idx >= q->w4) idx = q->map[0];
        m = &o->mats[idx].m;
    }
    return m;
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void setv(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
static inline void trig(const V3 *p, RGB *c) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const V3 *eye = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - eye->x, p->y - eye->y, p->z - eye->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    fn_80197884(sda_m6a54, p, c);
}
int fn_802229f4(Owner *o, E *e) {
    if (fn_801ab124(o, &e->pos)) {
        Q *q = e->q;
        RGB c;
        RGBA w;
        V3 pos;
        Mtx *m;
        c = sda2_m3c30;
        m = getm(e, q, 6);
        setv(&pos, (*m)[0][3], (*m)[1][3], (*m)[2][3]);
        trig(&pos, &c);
        w = sda2_m3c2c;
        return fn_80224f5c(&o->effect, e, &w, 1.0f);
    }
    return -1;
}
