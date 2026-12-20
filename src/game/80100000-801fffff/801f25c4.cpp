/* 801f25c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f25c4 */
//CPP
#include "match/ctx.h"

typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
struct O { char p[0x50]; f32 x50; f32 x54; char p58[0xbc - 0x58]; f32 xbc; char pc0[4]; f32 xc4; };
extern "C" void fn_801f26dc(O *, f32);
extern "C" void fn_801f25c4(O *o) {
    f32 dz = o->x54 - o->xc4;
    f32 dx = o->x50 - o->xbc;
    fn_801f26dc(o, My_sqrtf(dx * dx + dz * dz));
}
