/* 8022a440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HittableObject_GetNearestHitPoint */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x24]; V4 v; } O;
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
float GetNearestHitPoint__14HittableObjectFv(O *o, const V3 *p, V4 *out) {
    V4 d;
    V4 *pd = &d;
    out->x = o->v.x;
    out->y = o->v.y;
    out->z = o->v.z;
    out->w = o->v.w;
    set3(pd, (&o->v)->x - p->x, (&o->v)->y - p->y, (&o->v)->z - p->z);
    return mag2(pd);
}
