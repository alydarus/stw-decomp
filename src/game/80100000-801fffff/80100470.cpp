/* 80100470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80100470 */
//CPP
#include "match/ctx.h"

typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
extern "C" int __fpclassifyf(f32);
extern "C" f32 fn_80100470(f32 x) {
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
    } else if (__fpclassifyf(x) == 1) {
        return D_804782E0[0];
    }
    return x;
}
