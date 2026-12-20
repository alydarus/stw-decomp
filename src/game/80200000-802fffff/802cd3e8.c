/* 802cd3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802cd3e8 */
#include "match/ctx.h"
typedef struct { char *NextChar; int NullCharDetected; } ISC;
extern int sda_m5b08;
extern double D_804782e8[], D_804782f0[];
extern int fn_802cc0d8(void *, int, int);
extern long double fn_802cd474(int, int (*)(void *, int, int), void *, int *, int *);
double fn_802cd3e8(const char *str) {
    long double value, abs_value;
    int overflow, count;
    ISC isc;
    isc.NextChar = (char *)str;
    isc.NullCharDetected = 0;
    value = fn_802cd474(0x7fffffff, fn_802cc0d8, &isc, &count, &overflow);
    abs_value = __fabs(value);
    if (overflow || (value != 0.0 && (abs_value < D_804782e8[0] || abs_value > D_804782f0[0])))
        sda_m5b08 = 0x22;
    return value;
}
