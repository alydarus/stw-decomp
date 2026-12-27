/* HullSet_SweepTestExtra @ 800863cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_SweepTestExtra; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8005e4bc tests the same unsigned count at +0x3c before 8005eb14 calls 80085eb8. 80070500 walks +0x30 and +0x38. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct V3 { float x, y, z; } V3;
typedef struct P4 { float x, y, z, w; } P4;
typedef struct HullSet {
    char p0[8];
    V3 max;
    char p14[4];
    V3 min;
    char p24[4];
    u16 *lists;
    char p2c[4];
    u16 *hulls;
    char p34[4];
    P4 *planes;
    u32 count;
} HullSet;
int HullSet_OnHullVisited_stub(const void *);

static inline u8 boxhit(const HullSet *o, const V3 *p, const V3 *d, float t) {
    if (0.0f == t) {
        if (p->y > o->max.y && p->y + d->y > o->max.y) return 0;
        if (p->z > o->max.z && p->z + d->z > o->max.z) return 0;
        if (p->x > o->max.x && p->x + d->x > o->max.x) return 0;
        if (p->z < o->min.z && p->z + d->z < o->min.z) return 0;
        if (p->x < o->min.x && p->x + d->x < o->min.x) return 0;
        if (p->y < o->min.y && p->y + d->y < o->min.y) return 0;
    } else {
        if (p->y > o->max.y + t && p->y + d->y > o->max.y + t) return 0;
        if (p->z > o->max.z + t && p->z + d->z > o->max.z + t) return 0;
        if (p->x > o->max.x + t && p->x + d->x > o->max.x + t) return 0;
        if (p->z < o->min.z - t && p->z + d->z < o->min.z - t) return 0;
        if (p->x < o->min.x - t && p->x + d->x < o->min.x - t) return 0;
        if (p->y < o->min.y - t && p->y + d->y < o->min.y - t) return 0;
    }
    return 1;
}

static inline u8 outside(float a, const V3 *d, P4 *q, float t) {
    float lo, hi;
    lo = q->x - t;
    if (a < lo) {
        if (a + d->y < lo) return 1;
    } else {
        hi = q->y + t;
        if (a > hi && a + d->y > hi) return 1;
    }
    return 0;
}

int HullSet_SweepTestExtra(HullSet *o, const V3 *p, const V3 *d, float t) {
    u16 *idx;
    P4 *q;
    P4 *v;
    u32 k, i, e, m;
    float py;
    if (o->count == 0) return 0;
    if (!boxhit(o, p, d, t)) return 0;
    v = o->planes;
    i = o->lists[2];
    e = o->lists[5];
    m = o->lists[4];
    idx = o->hulls;
    py = p->y;
    for (; i < e; i++) {
        k = idx[i];
        q = &v[k];
        HullSet_OnHullVisited_stub(q);
        if (i >= m) t = 0.0f;
        if (!outside(py, d, q, t) && (*(u32 *)&q->w & 1)) {
            float tmin = -1.1920929e-07f;
            float tmax = 3.4028235e38f;
            P4 *n;
            u32 j;
            u32 i1 = i + 1;
            u16 *b = &o->hulls[i1];
            for (j = k + 2; j < *b; j++) {
                float den, num, s;
                n = &v[j];
                den = n->x * d->x + n->y * d->y + n->z * d->z;
                num = (n->x * p->x + n->y * py + n->z * p->z) - (t + n->w);
                if (0.0f == den) {
                    if (num >= 0.0f) { tmin = 1000.0f; break; }
                    continue;
                }
                s = -num / den;
                if (den >= 0.0f) {
                    if (s < 0.0f) { tmin = 1000.0f; break; }
                    if (s < tmax) tmax = s; else continue;
                } else {
                    if (s > tmin) tmin = s; else continue;
                }
                if (tmin > 1.0f) break;
                if (tmin > tmax) { tmin = 1000.0f; break; }
            }
            if (tmin < 1.0f && tmin >= 0.0f) return 1;
        }
    }
    return 0;
}
