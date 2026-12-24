/* 8017a974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_SpawnQueued; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017a248 labels +0x38 as queued pickup ptrs. GC 8017a888 indexes those pointers with the count at +0x48.
 * GC 8017ab60 stores the unset fourth component (f0). 8017ab50..8017ab6c index the grid without bounds checks. */
//CPP
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    void scale(float k) { x *= k; y *= k; z *= k; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline void Set(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
extern "C" {
extern double __frsqrte(double);
extern f32 D_804782E0[16];
}
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline void Sub(V4 *d, const V3 *a, const V3 *b) { Set(d, a->x - b->x, a->y - b->y, a->z - b->z); }
struct QueuedPickup { int type; V3 pos; char pad[0x38 - 0x10]; };
struct PickupManager {
    char pad[0x38];
    QueuedPickup **queuedPtrs;
    char pad3c[0xc];
    u32 queuedCount;
};
extern "C" {
extern Character *sda_m7708;
extern float sda_m7de8;
extern char *sda_m7538;
extern u8 HullSet_ContainsPointSkip2000(void *, const V4 *, float, int);
extern u8 PickupManager_SpawnPickup(PickupManager *, QueuedPickup *, Character *, u8);
}
static inline V4 Scale(const V4 &a, f32 k) { V4 r; r.x = a.x * k; r.y = a.y * k; r.z = a.z * k; r.w = a.w; return r; }
extern "C" void PickupManager_SpawnQueued(PickupManager *o) {
    if (o->queuedCount == 0) return;
    QueuedPickup *e = o->queuedPtrs[0];
    u8 ok = 1;
    V4 q;
    V4 d;
    V4 *pd = &d;
    Sub(pd, &e->pos, &(*(V3 *)&sda_m7708->pos));
    d.scale(1.0f / My_sqrtf(pd->x * pd->x + pd->y * pd->y + pd->z * pd->z));
    V4 off;
    off.x = d.x; off.y = 0.0f; off.z = d.z;
    V4 s;
    Set(&s, off.x * sda_m7de8, off.y * sda_m7de8, off.z * sda_m7de8);
    Set(&q, e->pos.x + s.x, e->pos.y + s.y, e->pos.z + s.z);
    q.w = s.w; /* ORIGINAL READS UNSET VALUE: s.w never set; DOL stfs f0 0x28(r1) with f0 never written (fix for PC port) */
    int ix = q.x + 320.0f;
    int iz = q.z + 320.0f;
    if (HullSet_ContainsPointSkip2000(sda_m7538 + ((u32)ix >> 4) * 0x2a80 + ((u32)iz >> 4) * 0x110, &q, off.y, 1)) ok = 0;
    if (PickupManager_SpawnPickup(o, e, sda_m7708, ok)) {
        if (--o->queuedCount) {
            QueuedPickup *t = o->queuedPtrs[o->queuedCount];
            o->queuedPtrs[o->queuedCount] = o->queuedPtrs[0];
            o->queuedPtrs[0] = t;
        }
    }
}
