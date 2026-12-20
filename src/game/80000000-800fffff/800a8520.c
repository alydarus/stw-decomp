/* 800a8520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a8520 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
extern double __frsqrte(double);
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
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; char p30[0x10]; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624; char p625[0x630 - 0x625]; u8 x630; } Q;
typedef struct { char p[0x67]; s8 x67; } AI;
typedef struct { char p[0x50]; float x50; char p54[0x188 - 0x54]; Q *x188; M *x18c; char p190[0x310 - 0x190]; AI *x310; char p314[0x5c8 - 0x314]; u8 x5c8; char p5c9[3]; int x5cc; } E;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x58 - 0x20]; float x58, x5c, x60; char p64[0xc4 - 0x64]; int xc4; } X;
typedef struct { char p[4]; E *x4; char p8[0x10 - 8]; void *x10; X *x14; char p18[4]; int x1c; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern const float sda2_m6b80;
extern f32 sda_m8000;
extern s8 sda_m729c;
extern u8 sda_m729d;
extern int D_802f56fc[];
extern M D_8038b718;
extern char D_803c76ec[];
extern float fn_80206100(R *);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern void fn_801b782c(void *, V4 *, E *, X *, int, int, int, float);
extern void fn_801b7a48(void *, V4 *, E *, void *, int, int, float);
extern void fn_801b7c90(void *, V4 *, E *, V3 *, int, int);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(E *e) {
    int idx;
    if (e->x188 == 0) return &D_8038b718;
    idx = e->x188->x630;
    if (idx >= e->x188->x4) idx = e->x188->x624;
    return &e->x18c[(u8)idx];
}
void fn_800a8520(O *o) {
    float add;
    float ang;
    float r;
    float w;
    V4 v;
    V4 q;
    if (!sda_m729c) {
        sda_m729d = 0;
        sda_m729c = 1;
    }
    o->x1c = 3;
    o->x4->x5cc = 0;
    {
        M *m = getm(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    if (o->x14 != 0) {
        if (++sda_m729d == 5) sda_m729d = 0;
        add = sda2_m6b80;
        if (o->x14->xc4 == 0) {
            E *e = o->x4;
            int s = e->x5c8;
            int n = e->x310->x67;
            if (s < n) {
                add = 2.0f * (1.0f - (f32)(s / n));
                e->x5c8++;
            }
            {
                X *x = o->x14;
                f32 dx, dy, dz;
                dy = x->x18 - x->x5c;
                dx = x->x14 - x->x58;
                dz = x->x1c - x->x60;
                r = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
            }
            if (r > 10.0f) r = 10.0f;
            add += 0.02500000037252903f * r + 0.05000000074505806f * (r * fn_80206100(&sda_m6630));
        } else {
            o->x4->x5c8 = 0;
        }
        fn_801b782c(D_803c76ec + 0x69c, &q, o->x4, o->x14, D_802f56fc[sda_m729d], 0, 0, sda2_m6b80 + add);
    } else if (o->x10 != 0) {
        fn_801b7a48(D_803c76ec + 0x69c, &q, o->x4, o->x10, 0, 0, sda2_m6b80);
    } else {
        float c;
        add = sda2_m6b80;
        v.x = add;
        v.y = 4.0f;
        v.z = 30.0f;
        r = o->x4->x50;
        ang = (float)fn_802d17a8(r);
        c = (float)fn_802d1d10(r);
        v.x = v.x * ang + v.z * c;
        v.z = add * -c + v.z * ang;
        fn_801b7c90(D_803c76ec + 0x69c, &q, o->x4, (V3 *)&v, 0, 0);
    }
}
