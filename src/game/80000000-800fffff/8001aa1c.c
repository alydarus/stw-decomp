/* 8001aa1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001aa1c */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; float x10; } R;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float x50; char p54[0x2e4 - 0x54]; float x2e4, x2e8, x2ec; char p2f0[0x2fc - 0x2f0]; float x2fc; float x300; char p304[0x310 - 0x304]; R *x310; } E;
typedef struct { int x0; E *x4; } O;
extern float D_80360434[];
extern double fn_802d1ea0(double, double);
extern void fn_80043b9c(E *, float, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void fn_8001aa1c(O *o) {
    E *e;
    V4 t;
    V4 v;
    V4 *pt = &t;
    V4 *pv = &v;
    float r;
    float d;
    e = o->x4;
    r = e->x310->x10 * D_80360434[1];
    set3(pt, e->x2e4 - e->x14, e->x2e8 - e->x18, e->x2ec - e->x1c);
    pv->x = pt->x;
    pv->y = pt->y;
    pv->z = pt->z;
    pv->w = pt->w;
    e->x2fc = fn_802d1ea0(pv->x, pv->z);
    d = wrap(e->x2fc - e->x50, 6.2831855f);
    e->x300 = d;
    fn_80043b9c(o->x4, d, r);
}
