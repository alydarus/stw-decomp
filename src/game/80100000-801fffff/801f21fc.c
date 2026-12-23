/* 801f21fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f21fc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
/* ORIGINAL READS UNSET VALUE: f31 at 801f23d8: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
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
typedef struct X { char p[0x24]; float x24, x28, x2c, x30; } X;
typedef struct Y { char p[0x58]; X *x58; } Y;
typedef struct O {
    char p[0x20];
    Y *camera;
    char p24[4];
    float x28, x2c, x30, x34, x38, x3c;
    float x40, x44, x48, x4c, x50, x54;
    char p58[0xbc - 0x58];
    float pivot_x;
    char pc0[4];
    float pivot_z;
    char pc8[0x184 - 0xc8];
    u8 x184;
} O;
typedef struct G { char p[0x69]; u8 x69; char p6a[6]; } G;
extern G D_803a64dc;
extern float sda_m7ce0;
extern void fn_801f48d4(float *, float, float, float);
extern void fn_801f4858(float *, float);
extern void fn_801f26dc(O *, float);
void fn_801f21fc(O *o) {
    float len;
    if (D_803a64dc.x69) {
        if (!o->x184) {
            float dx, dz;
            o->x184 = 1;
            o->x40 = o->x28;
            o->x44 = o->x2c;
            o->x48 = o->x30;
            o->x4c = o->x34;
            o->x50 = o->x38;
            o->x54 = o->x3c;
            dz = o->x54 - o->pivot_z;
            dx = o->x50 - o->pivot_x;
            len = My_sqrtf(dx * dx + dz * dz);
            fn_801f48d4(&o->pivot_x, 2.5f, sda_m7ce0, 30.0f);
            fn_801f26dc(o, len);
        }
    } else {
        X *x;
        o->x184 = 0;
        fn_801f4858(&o->pivot_x, 0.7853982f);
        fn_801f48d4(&o->pivot_x, 6.05f, sda_m7ce0, 14.0f);
        fn_801f26dc(o, 7.0f);
        x = o->camera->x58;
        x->x24 = 0.0f;
        x->x28 = 2.25f;
        x->x2c = 0.0f;
        x->x30 = len;
    }
}
