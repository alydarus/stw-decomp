/* 801b80b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b80b8 */
#include "match/ctx.h"
#include "match/ctx.h"
static inline void s3p_(float *x, float *y, float *z, float a, float b, float c) { *x = a; *y = b; *z = c; }
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float tmp = x;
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
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
#define SQRTF_IP(x) if (x > 0.0f) { double guess = __frsqrte((double)x); guess = .5 * guess * (3.0 - guess * guess * x); guess = .5 * guess * (3.0 - guess * guess * x); guess = .5 * guess * (3.0 - guess * guess * x); x = (float)(x * guess); } else if (x < 0.0) { x = D_804782E0[0]; } else { float tmp = x; int bits = *(int *)&tmp; int cls; switch (bits & 0x7f800000) { case 0x7f800000: if (bits & 0x7fffff) cls = 1; else cls = 2; break; case 0: if (bits & 0x7fffff) cls = 5; else cls = 3; break; default: cls = 4; break; } if (cls == 1) x = D_804782E0[0]; }
typedef struct { float m[4][4]; } M44;
typedef struct { f32 x, y, z; } V3;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; } X;
typedef struct { char p0[0x14]; f32 x14; char p18[4]; f32 x1c; char p20[0x58 - 0x20]; f32 x58; char p5c[4]; f32 x60;
    char p64[0x188 - 0x64]; X *x188; M44 *x18c; } E;
typedef struct { char p0[0x24]; f32 x24; f32 x28; } A;
extern M44 D_803c76ac;
extern f32 sda_m7528;
extern f32 sda_m8000;
extern char sda_m6630;
extern f32 fn_80206100(char *);
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->x188 == 0) return &D_803c76ac;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->x188->x624[c];
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
void fn_801b80b8(f32 sp, A *a, E *b, s8 bone, V3 *tg, V3 *out) {
    f32 x, y, z;
    f32 lo = 0.5f * sda_m7528;
    f32 hi = 15.0f * sda_m7528;
    f32 lo2, hi2, dx, dy, dz, h, bx, bz, d2, t;
    M44 *m;
    lo2 = lo * lo;
    hi2 = hi * hi;
    m = getm(b, bone);
    x = m->m[0][3];
    y = m->m[1][3];
    z = m->m[2][3];
    if (sp > 0.0f) {
        x += sp * (2.0f * fn_80206100(&sda_m6630)) + -sp;
        y += sp * (2.0f * fn_80206100(&sda_m6630)) + -sp;
        z += sp * (2.0f * fn_80206100(&sda_m6630)) + -sp;
    }
    dz = z - tg->z;
    dx = x - tg->x;
    dy = y - tg->y;
    h = dx * dx + dz * dz;
    SQRTF_IP(h)
    bz = b->x1c - b->x60;
    bx = b->x14 - b->x58;
    d2 = bx * bx + bz * bz;
    if (d2 < hi2 && d2 > lo2) {
        t = h / a->x24;
        x = sda_m8000 * (bx * t) + x;
        z = sda_m8000 * (bz * t) + z;
        m = getm(b, 4);
        s3p_(&dx, &dy, &dz, x - tg->x, m->m[1][3] - tg->y, z - tg->z);
        h = dx * dx + dz * dz;
        h = My_sqrtf(h);
    }
    {
        f32 v = a->x24;
        f32 yy, T;
        f32 ux = dx / h;
        f32 uz = dz / h;
        T = h / v;
        yy = dy / T - 0.5f * a->x28 * T;
        out->x = ux * v;
        out->y = yy;
        out->z = uz * v;
    }
}
