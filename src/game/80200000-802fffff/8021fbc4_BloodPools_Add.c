/* 8021fbc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodPools_Add */
#include "match/ctx.h"
typedef unsigned char u8;
/* Pool list of 8021f974 (capacity, count, base, active). A pool: position, colour and index as BloodPool_Start (8021f68c)
   and BloodPool_Init (8021fcc4) store them. A new drop within 0.3 (squared) of a pool only makes that pool more opaque. */
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b, a; } Colour;
typedef struct { V4 pos; Colour colour; float time; int index; } BloodPool;
typedef struct { int capacity; int count; BloodPool *base; BloodPool **active; } BloodPools;
extern void BloodPool_Start(BloodPool *, const V4 *pos, const V3 *dir, const Colour *colour);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
int BloodPools_Add(BloodPools *pools, const V4 *pos, const V3 *dir, const Colour *colour) {
    int n = pools->count;
    if (n < pools->capacity) {
        int k;
        for (k = 0; k < n; k++) {
            BloodPool *e = pools->active[k];
            V4 d;
            V4 *pd = &d;
            set3(pd, e->pos.x - pos->x, e->pos.y - pos->y, e->pos.z - pos->z);
            if (mag2(pd) < 0.3f) {
                int alpha = e->colour.a + colour->a;
                if (alpha <= 0x80) e->colour.a = alpha;
                return -1;
            }
        }
        BloodPool_Start(pools->active[pools->count], pos, dir, colour);
        k = pools->count++;
        return pools->active[k]->index;
    }
    return -1;
}
