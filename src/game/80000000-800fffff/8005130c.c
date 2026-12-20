/* 8005130c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005130c */
#include "match/ctx.h"
/* [FP-CL120a] 8005130c: direction a->b normalised, then sent with the bone matrix. ORIGINAL READS UNSET VALUE: tt.w is never
   written; d->w = t->w copies it and scl() passes it on to nn.w (DOL lfs f4, 0x28(r1) / stfs f4, 0x38(r1)) (fix for PC port: set w). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { float m[4][4]; } M44;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p[0x30];
    u8 hi : 1, x30 : 7;
    char p31[0x3d - 0x31];
    s8 x3d;
} En;
typedef struct {
    char p[4];
    int x4;
    char p8[4];
    En *arr[0x40];
    char p10c[0x624 - 0x10c];
    u8 x624[0x24];
} T;
typedef struct {
    char p[0x14];
    V4 x14;
    char p24[0xc4 - 0x24];
    int xc4;
    char pc8[0x188 - 0xc8];
    T *x188;
    M44 *x18c;
    char p190[0x1ac - 0x190];
    int x1ac;
    char p1b0[0x5f4 - 0x1b0];
    int x5f4;
    int x5f8;
} A;
double __frsqrte(double);
extern f32 D_804782E0[16];
extern int D_80351c88[];
extern M44 D_80350938;
extern void *sda_m69c0;
extern void fn_8005ac38(int *, float *, M44 *);
extern void fn_8005ac68(int *, int, float *, M44 *);
extern void fn_80222b20(void *, float *, V4 *);

inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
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

static inline f32 sq(double a) { return (f32)a * (f32)a; }

static inline M44 *getm(A *q, T *t, int c) {
    u8 idx;
    if (t == 0) return &D_80350938;
    idx = (s8)c;
    if ((s8)c < 0x23) idx = t->x624[(s8)c];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->x18c[idx];
}

static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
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
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline void scl(V4 *o, V4 *v, f32 s, f32 w) { o->x = v->x * s; o->y = v->y * s; o->z = v->z * s; o->w = w; }
void fn_8005130c(A *a, A *b)
{
    float v[20];
    V4 nn;
    V4 tt;
    V4 dd;
    V4 *n = &nn;
    V4 *t = &tt;
    V4 *d = &dd;
    A *s;
    T *tb;
    En *e;
    int k;
    f32 inv;
    s = 0;
    if (a->xc4 == 0) s = a;
    else if (b->xc4 == 0) s = b;
    if (s == 0) return;
    {
        f32 dx, dy, dz;
        dy = a->x14.y - b->x14.y; dx = a->x14.x - b->x14.x; dz = a->x14.z - b->x14.z;
        t->x = dx; t->y = dy; t->z = dz;
    }
    d->x = t->x; d->y = t->y; d->z = t->z; d->w = t->w;   /* ORIGINAL READS UNSET VALUE: t->w never set (fix for PC port) */
    { f32 len = sq(d->x) + sq(d->y) + sq(d->z); Sq(&len); inv = 1.0f / len; }
    {
        f32 w = d->w;
        scl(n, d, inv, w);
    }
    d->x = n->x; d->y = n->y; d->z = n->z;
    tb = b->x188;
    e = tb->arr[b->x1ac];
    if (e->x30 == 1) k = e->x3d;
    else k = 8;
    if (k == 8) fn_8005ac38(&b->x5f4, v, getm(b, tb, D_80351c88[b->x5f8]));
    else fn_8005ac68(&b->x5f4, k, v, getm(b, tb, D_80351c88[k]));
    fn_80222b20(sda_m69c0, v, &nn);
}
