/* 800863cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800863cc */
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
void fn_800b71bc(P4 *);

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

int fn_800863cc(Obj *o, const V3 *p, const V3 *d, float t) {
    u16 *idx;
    P4 *q;
    P4 *v;
    u32 k, i, e, m;
    float py;
    if (o->x3c == 0) return 0;
    if (!boxhit(o, p, d, t)) return 0;
    v = o->x38;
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
            u32 i1 = i + 1;
            u16 *b = &o->x30[i1];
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
