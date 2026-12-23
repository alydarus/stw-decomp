/* __timesdec @ 802c8154 EXACT GC/2.7 -O4,p - worker FP func __timesdec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802c8288..802c8298 reads the last digit before decrementing kp, which may finish one before the array without another read. */
/* MSL ansi_fp.c: __two_exp squares its half-power at 802c7ecc. __num2dec_internal calls the same decimal product at 802c63a8. */

#include "match/ctx.h"
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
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
void __timesdec(decimal *result, const decimal *x, const decimal *y) {
    unsigned long accumulator = 0;
    unsigned char mantissa[72];
    int i = x->sig.length + y->sig.length - 1;
    unsigned char *pi = mantissa + i + 1;
    unsigned char *end = pi;
    result->sign = 0;
    for (; i > 0; --i) {
        int k = y->sig.length - 1;
        int j = i - k - 1;
        int l;
        int t;
        unsigned char const *jp;
        unsigned char const *kp;
        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        jp = x->sig.text + j;
        kp = y->sig.text + k;
        l = k + 1;
        t = x->sig.length - j;
        if (l > t) l = t;
        for (; l > 0; --l, ++jp, --kp) accumulator += *jp * *kp;
        *--pi = (unsigned char)(accumulator % 10);
        accumulator /= 10;
    }
    result->exp = (short)(x->exp + y->exp);
    if (accumulator > 0) {
        *--pi = (unsigned char)accumulator;
        result->exp++;
    }
    for (i = 0; i < 36 && pi < end; ++i, ++pi) result->sig.text[i] = *pi;
    result->sig.length = (unsigned char)i;
    if (pi < end && *pi >= 5) {
        if (*pi == 5) {
            unsigned char *ep = pi + 1;
            for (; ep < end; ++ep)
                if (*ep != 0) goto round;
            if ((*(pi - 1) & 1) == 0) return;
        }
    round:
        __dorounddecup(result, result->sig.length);
    }
}
