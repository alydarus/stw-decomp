/* GridElement_find_attackable @ 8006ec9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_find_attackable; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x44 is the list that 8026a914 fills and +0x4c the one that 8026ab34 fills without a trigger kind (Xbox names of entity types:
   ET_GRID_COLLISION_CYLINDERS and ET_GRID_COLLISION_RECTANGLES); same names as in 8006e838 and 8006ea44. */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct E {
    D10(a) D10(b) D10(c) D10(d) D10(e) D10(f) D10(g)
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual u8 v130();
    virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8();
    virtual float v144(const V3 *, V4 *);
    virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3();
    virtual u8 v158();
    virtual void i5();
    virtual unsigned v160();
};
struct L { E *e; char p[0x18]; };
struct O { char p[0x44]; L *cylinders; char p48[4]; L *boxes; unsigned box_count; unsigned first; char p58[8]; unsigned end; };
struct P { char p[0x14]; V3 pos; };
extern "C" {
float fabsf_ptr(float *);
extern double __frsqrte(double);
}
extern f32 D_804782E0[16];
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
static inline float len2(const V4 *v) { float xx = v->x * v->x; float yy = v->y * v->y; float zz = v->z * v->z; return zz + (xx + yy); }
static inline float len2b(const V4 *v) { return v->z * v->z + (v->x * v->x + v->y * v->y); }
static inline void scl(V4 *v, float k) { v->z *= k; v->x *= k; v->y *= k; }
static inline void scl2(V4 *v, float k) { v->x *= k; v->y *= k; v->z *= k; }
#define SQK float k = 1.0f / My_sqrtf(len2(&d));
#define NRM scl2(&d, k);
#define BODY \
        if (e->v130() && e->v158()) { \
            float t = e->v144(pos, &hit); \
            float ez = hit.z - pos->z; \
            float ey = hit.y - pos->y; \
            float ex = hit.x - pos->x; \
            d.x = ex; \
            d.y = ey; \
            d.z = ez; \
            d.w = w; \
            if (!(fabsf_ptr(&d.y) > 3.0f)) { \
                SQK \
                float dot; \
                NRM \
                dot = d.x * dir[0] + d.z * dir[2]; \
                if (!(dot < 0.0f)) { \
                    float v = t - s2 * dot; \
                    if (v < best) { \
                        found = 1; \
                        best = v; \
                        *out = hit; \
                        if (e->v160()) *flag = 1; \
                        else *flag = 0; \
                    } \
                } \
            } \
        }
static inline const V3 *getpos(const P *p) { const V3 *r = &p->pos; return r; }
extern "C" u8 GridElement_find_attackable(O *o, const P *p, float best, float s, const float *dir, V4 *out, u8 *flag) {
    V4 hit;
    V4 d;
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w in both loops (DOL stfs f30, 0x1c(r1), f30 never written; fix for PC port) */
    const V3 *pos;
    u8 found;
    unsigned n;   /* [FD2e] unsigned like i (no conversion at the compare): ranked by declaration; pos comes through getpos (own inline local): coloured before the &hit temp */
    unsigned i;
    float s2;
    found = 0;
    pos = getpos(p);
    s2 = s * s;
    n = o->end;
    i = o->first;
    for (; i < n; i++) {
        E *e = o->cylinders[i].e;
        BODY
    }
    unsigned j;
    for (j = 0; j < o->box_count; j++) {
        E *e = o->boxes[j].e;
        BODY
    }
    return found;
}

