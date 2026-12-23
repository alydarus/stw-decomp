/* ldexp @ 802d1a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ldexp; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802d1a58..802d1a5c reads the high word of the stored double. The fdlibm calls at 802cff74 and 802d07d8 reach this same entry. */
/* MSL ansi_fp.c: __dec2num scales the first guess at 802c52a4. __num2dec_internal calls ldexp before modf at 802c62b0. */

#include "match/ctx.h"
#define __HI(x) *(int *)&x
#define __LO(x) *(1 + (int *)&x)
extern double fn_802d1780(double, double);
static const double two54 = 1.80143985094819840000e+16, twom54 = 5.55111512312578270212e-17, huge = 1.0e+300, tiny = 1.0e-300;
static inline int __fpclassifyd(double x) {
    switch (__HI(x) & 0x7ff00000) {
    case 0x7ff00000:
        if ((__HI(x) & 0x000fffff) || (__LO(x) & 0xffffffff)) return 1;
        else return 2;
    case 0:
        if ((__HI(x) & 0x000fffff) || (__LO(x) & 0xffffffff)) return 5;
        else return 3;
    }
    return 4;
}
double ldexp(double x, int n) {
    int k, hx, lx;
    if (__fpclassifyd(x) <= 2 || x == 0.0) return x;
    hx = __HI(x);
    lx = __LO(x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) return x;
        x *= two54;
        hx = __HI(x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) return tiny * x;
    }
    if (k == 0x7ff) return x + x;
    k = k + n;
    if (k > 0x7fe) return huge * fn_802d1780(huge, x);
    if (k > 0) {
        __HI(x) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54)
        if (n > 50000) return huge * fn_802d1780(huge, x);
        else return tiny * fn_802d1780(tiny, x);
    k += 54;
    __HI(x) = (hx & 0x800fffff) | (k << 20);
    return x * twom54;
}
