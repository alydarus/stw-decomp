/* 802c6014 EXACT GC/2.7 -O4,p -str pool - worker FP func fn_802c6014 */
#include "match/ctx.h"
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
extern double fn_802d19c4(double, int *);
extern void fn_802c69d0(decimal *, long);
extern double fn_802d1a50(double, int);
extern double fn_802d1c14(double, double *);
extern void fn_802c8154(decimal *, const decimal *, const decimal *);
static inline int __count_trailing_zerol(unsigned long x) {
    int result = 0;
    int bits_not_checked = sizeof(unsigned long) * 8;
    int n = sizeof(unsigned long) * 8 / 2;
    int sn = n;
    unsigned long mask = (~(unsigned long)0) >> n;
    while (bits_not_checked) {
        if ((x & mask) == 0) {
            result += sn;
            x >>= sn;
            bits_not_checked -= sn;
        } else if (mask == 1) {
            break;
        }
        if (n > 1) n /= 2;
        if (mask > 1) {
            mask >>= n;
            sn -= n;
        }
    }
    return result;
}
static inline int __count_trailing_zero(double x) {
    unsigned long *l = (unsigned long *)&x;
    if (l[1] != 0) return __count_trailing_zerol(l[1]);
    return (int)(sizeof(unsigned long) * 8 + __count_trailing_zerol(l[0] | 0x00100000));
}
static inline void __ull2dec(decimal *result, unsigned long long val) {
    result->sign = 0;
    if (val == 0) {
        result->exp = 0;
        result->sig.length = 1;
        result->sig.text[0] = 0;
        return;
    }
    result->sig.length = 0;
    for (; val != 0; val /= 10) result->sig.text[result->sig.length++] = (unsigned char)(val % 10);
    {
        unsigned char *i = result->sig.text;
        unsigned char *j = result->sig.text + result->sig.length;
        for (; i < --j; ++i) {
            unsigned char t = *i;
            *i = *j;
            *j = t;
        }
    }
    result->exp = (short)(result->sig.length - 1);
}
static inline int __fpclassifyd(double x) {
    switch ((*(int *)&x) & 0x7ff00000) {
    case 0x7ff00000:
        if (((*(int *)&x) & 0x000fffff) || (*(1 + (int *)&x) & 0xffffffff)) return 1;
        else return 2;
    case 0:
        if (((*(int *)&x) & 0x000fffff) || (*(1 + (int *)&x) & 0xffffffff)) return 5;
        else return 3;
    }
    return 4;
}
void fn_802c6014(decimal *d, double x) {
    char sign = (char)(((*(int *)&x) & 0x80000000) != 0);
    if (x == 0.0) {
        d->sign = sign;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = 0;
        return;
    }
    if (!(__fpclassifyd(x) > 2)) {
        d->sign = sign;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = (char)(__fpclassifyd(x) == 1 ? 'N' : 'I');
        return;
    }
    if (sign) x = -x;
    {
        int exp;
        double frac = fn_802d19c4(x, &exp);
        long num_bits_extract = 53 - __count_trailing_zero(frac);
        double integer;
        decimal int_d, pow2_d;
        fn_802c69d0(&pow2_d, exp - num_bits_extract);
        frac = fn_802d1c14(fn_802d1a50(frac, num_bits_extract), &integer);
        __ull2dec(&int_d, (unsigned long long)integer);
        fn_802c8154(d, &int_d, &pow2_d);
        d->sign = sign;
    }
}
