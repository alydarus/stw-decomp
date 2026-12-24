/* 80086818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_SweepExtra */
/* ORIGINAL READS UNSET VALUE: f31 at 80086cc8: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
/* 80086818 tw3t draft: 80085a68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_SweepTest */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct V3 { float x, y, z; } V3;
typedef struct P4 { float x, y, z, w; } P4;
typedef struct Obj {
    char p0[8];
    V3 mn;
    char p14[4];
    V3 mx;
    char p24[4];
    u16 *x28;
    char p2c[4];
    u16 *x30;
    char p34[4];
    P4 *x38;
    u32 x3c;
} Obj;
int fn_800b71bc(P4 *);
typedef struct H { P4 pos; P4 *plane; float t; u16 x18; short x1a; u32 x1c; } H;

static inline u8 boxhit(const Obj *o, const V3 *p, const V3 *d, float t) {
    if (0.0f == t) {
        if (p->y > o->mn.y && p->y + d->y > o->mn.y) return 0;
        if (p->z > o->mn.z && p->z + d->z > o->mn.z) return 0;
        if (p->x > o->mn.x && p->x + d->x > o->mn.x) return 0;
        if (p->z < o->mx.z && p->z + d->z < o->mx.z) return 0;
        if (p->x < o->mx.x && p->x + d->x < o->mx.x) return 0;
        if (p->y < o->mx.y && p->y + d->y < o->mx.y) return 0;
    } else {
        if (p->y > o->mn.y + t && p->y + d->y > o->mn.y + t) return 0;
        if (p->z > o->mn.z + t && p->z + d->z > o->mn.z + t) return 0;
        if (p->x > o->mn.x + t && p->x + d->x > o->mn.x + t) return 0;
        if (p->z < o->mx.z - t && p->z + d->z < o->mx.z - t) return 0;
        if (p->x < o->mx.x - t && p->x + d->x < o->mx.x - t) return 0;
        if (p->y < o->mx.y - t && p->y + d->y < o->mx.y - t) return 0;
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

int HullSet_SweepExtra(Obj * __restrict o, const V3 *p, const V3 *d, H *h, float t) {
    P4 r;
    u16 *idx;
    P4 *v;
    P4 *q;
    u32 k;
    u32 bj;
    float py;
    P4 *be;
    float best;
    P4 *pe;
    u32 i;
    u32 e;
    u32 m;
    if (o->x3c == 0) return 0;
    if (!boxhit(o, p, d, t)) return 0;
    best = 1.0f;
    v = o->x38;
    bj = 0;
    be = 0;
    pe = 0;
    i = o->x28[2];
    e = o->x28[5];
    m = o->x28[4];
    idx = o->x30;
    py = p->y;
    for (; i < e; i++) {
        k = idx[i];
        q = &v[k];
        fn_800b71bc(q);
        if (i >= m) t = 0.0f;
        if (!outside(py, d, q, t) && (*(u32 *)&q->w & 1)) {
            float tmin = -1.1920929e-07f;
            float tmax = 3.4028235e38f;
            P4 *n;
            u32 j;
            u32 pj = 0;
            P4 *ce = q;
            u32 i1 = i + 1;
            u16 *b = &o->x30[i1];
            for (j = k + 2; j < *b; j++) {
                float den, num, s;
                q = &v[j];
                den = q->x * d->x + q->y * d->y + q->z * d->z;
                num = (q->x * p->x + q->y * py + q->z * p->z) - (t + q->w);
                if (0.0f == den) {
                    if (num >= 0.0f) { tmin = 1000.0f; break; }
                    continue;
                }
                s = -num / den;
                if (den >= 0.0f) {
                    if (s < 0.0f) { tmin = 1000.0f; break; }
                    if (s < tmax) tmax = s; else continue;
                } else {
                    if (s > tmin) { tmin = s; pj = j; pe = ce; } else continue;
                }
                if (tmin > best) break;
                if (tmin > tmax) { tmin = 1000.0f; break; }
            }
            if (tmin < best && tmin >= 0.0f) {
                best = tmin;
                bj = pj;
                be = pe;
            }
        }
    }
    if (best < 1.0f) {
        P4 *pl;
        float dx, sx;
        h->t = best;
        pl = &o->x38[bj];
        r.z = p->z + (float)(d->z * best);
        r.y = p->y + (float)(d->y * best);
        dx = d->x;
        sx = (float)(dx * best);
        r.x = p->x + sx;
        h->pos.x = r.x; h->pos.y = r.y; h->pos.z = r.z; h->pos.w = r.w;
        h->plane = pl;
        { u32 z = *(u32 *)&be->z; h->x18 = z; h->x1c = z >> 16; }
        h->x1a = *(int *)&be->w >> 16;
        return 1;
    }
    return 0;
}
