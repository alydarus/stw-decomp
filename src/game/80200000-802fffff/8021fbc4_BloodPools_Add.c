/* 8021fbc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodPools_Add */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; char pc[7]; u8 b13; char p14[4]; int x18; } E;
typedef struct { char p[3]; u8 b3; } Q;
typedef struct { int x0; int x4; char p8[4]; E **xc; } O;
extern void BloodPool_Start(E *, int, int, int);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
int BloodPools_Add(O *o, const V3 *p, int u, Q *q) {
    int n = o->x4;
    if (n < o->x0) {
        int k;
        for (k = 0; k < n; k++) {
            E *e = o->xc[k];
            V4 d;
            V4 *pd = &d;
            set3(pd, e->x - p->x, e->y - p->y, e->z - p->z);
            if (mag2(pd) < 0.3f) {
                int s = e->b13 + q->b3;
                if (s <= 0x80) e->b13 = s;
                return -1;
            }
        }
        BloodPool_Start(o->xc[o->x4], (int)(p), (int)(u), (int)(q));
        k = o->x4++;
        return o->xc[k]->x18;
    }
    return -1;
}
