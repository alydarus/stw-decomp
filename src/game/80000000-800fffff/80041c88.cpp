/* 80041c88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80041c88__FP1Of */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];
#define SQRTF_IP(x)     if (x > 0.0f) {         double guess = __frsqrte((double)x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         x = (float)(x * guess);     } else if (x < 0.0) {         x = D_804782E0[0];     } else {         float tmp = x;         int bits = *(int *)&tmp;         int cls;         switch (bits & 0x7f800000) {         case 0x7f800000:             if (bits & 0x7fffff) cls = 1; else cls = 2;             break;         case 0:             if (bits & 0x7fffff) cls = 5; else cls = 3;             break;         default:             cls = 4;             break;         }         if (cls == 1) x = D_804782E0[0];     }
extern float sda2_m7a90;
extern float sda2_m7a5c;
typedef struct O O;
struct O {
    char p0[0x14]; float x14, x18, x1c, x20; char p24[0xa8 - 0x24]; float xa8; char pac[0x236 - 0xac];
    u8 b236_0 : 1, b236_1 : 1, b236_2 : 1, b236_3 : 1, b236_4 : 1, b236_5 : 3;
    char p237[0x30c - 0x237];
    u8 b30c_0 : 1, b30c_1 : 7;
    char p30d[0x570 - 0x30d]; O **x570; char p574[4]; float *x578; char p57c[4]; int x580;
    char p584[0x5a4 - 0x584]; float x5a4, x5a8, x5ac; char p5b0[4]; O *x5b4;
};
extern void fn_800419a4(O *, float, float);
void fn_80041c88(O *o, float dt) {
    float w;
    O *t;
    if (o->b236_4 && o->x580 != 0 && o->x5b4 != (t = *o->x570) && t->b30c_0 && !o->b30c_0) {
        float s = o->xa8 + t->xa8;
        if (*o->x578 < s * s) fn_800419a4(o, dt, s);
    }
    if (o->b236_3) {
        float len2 = o->x5a4 * o->x5a4 + o->x5ac * o->x5ac;
        if (len2 > sda2_m7a90) {
            float k;
            SQRTF_IP(len2)
            k = sda2_m7a5c / len2;
            o->x5a4 *= k;
            o->x5a8 *= k;
            o->x5ac *= k;
        }
        {
            float dz, dy, dx, z, y, x;
            dx = o->x5a4 * dt;
            dy = o->x5a8 * dt;
            dz = o->x5ac * dt;
            z = o->x1c + dz;
            y = o->x18 + dy;
            x = o->x14 + dx;
            o->x14 = x;
            o->x18 = y;
            o->x1c = z;
        }
        o->x20 = w;
        o->x5a4 = 0.0f;
        o->x5a8 = 0.0f;
        o->x5ac = 0.0f;
        o->b236_3 = 0;
    }
}
