/* __num2dec @ 802c5e70 EXACT GC/2.7 -O4,p - worker FP func __num2dec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL ansi_fp.c: decform rounding after __num2dec_internal at 802c5e90. ansi_fp.h puts the double (f1) between the form (r3) and output (r4), as at 802caa70..802caa7c. */

#include "match/ctx.h"
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
typedef struct { char style; char unused; short digits; } decform;
extern void __num2dec_internal(decimal *, double);
static inline int __must_round(const decimal *d, int digits) {
    unsigned char const *i = d->sig.text + digits;
    if (*i > 5) return 1;
    if (*i < 5) return -1;
    {
        unsigned char const *e = d->sig.text + d->sig.length;
        for (i++; i < e; i++)
            if (*i != 0) return 1;
    }
    if (d->sig.text[digits - 1] & 1) return 1;
    return -1;
}
static inline void __dorounddecup(decimal *d, int digits) {
    unsigned char *b = d->sig.text;
    unsigned char *i = b + digits - 1;
    while (1) {
        if (*i < 9) {
            (*i)++;
            break;
        }
        if (i == b) {
            *i = 1;
            d->exp++;
            break;
        }
        *i-- = 0;
    }
}
static inline void __rounddec(decimal *d, int digits) {
    if (digits > 0 && digits < d->sig.length) {
        int unkBool = __must_round(d, digits);
        d->sig.length = digits;
        if (unkBool >= 0) __dorounddecup(d, digits);
    }
}
void __num2dec(const decform *f, double x, decimal *d) {
    short digits = f->digits;
    int i;
    __num2dec_internal(d, x);
    if (d->sig.text[0] > 9) return;
    if (digits > 36) digits = 36;
    __rounddec(d, digits);
    while (d->sig.length < digits) d->sig.text[d->sig.length++] = 0;
    d->exp -= d->sig.length - 1;
    for (i = 0; i < d->sig.length; i++) d->sig.text[i] += '0';
}
