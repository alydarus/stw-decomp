/* 802cd3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802cd3e8 */
/* atof (MSL strtold.c: strtod(str, NULL) inlined - __strtold 802cd474 with __StringRead (__StringRead, not yet split out), ERANGE (0x22) into errno). */
#include "match/ctx.h"
typedef struct { char *NextChar; int NullCharDetected; } ISC;
extern int sda_m5b08;
extern double D_804782e8[], D_804782f0[];
extern int __StringRead(void *, int, int);
extern long double __strtold(int, int (*)(void *, int, int), void *, int *, int *);
double atof(const char *str) {
    long double value, abs_value;
    int overflow, count;
    ISC isc;
    isc.NextChar = (char *)str;
    isc.NullCharDetected = 0;
    value = __strtold(0x7fffffff, __StringRead, &isc, &count, &overflow);
    abs_value = __fabs(value);
    if (overflow || (value != 0.0 && (abs_value < D_804782e8[0] || abs_value > D_804782f0[0])))
        sda_m5b08 = 0x22;
    return value;
}
