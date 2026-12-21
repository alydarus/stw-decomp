/* __two_exp @ 802c69d0 EXACT GC/2.7 -O4,p -str pool - worker FP func __two_exp; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL ansi_fp.c: __num2dec_internal calls __two_exp at 802c62a4. The recursive call at 802c7ebc is followed by __timesdec. */

#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
extern void __timesdec(decimal *result, const decimal *x, const decimal *y);
const char *strpad_fn(void) { return "179769313486231580793729011405303420"; }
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
static inline void __str2dec(decimal *d, const char *s, short exp) {
    int i;
    d->exp = exp;
    d->sign = 0;
    for (i = 0; i < 36 && *s;) d->sig.text[i++] = *s++ - '0';
    d->sig.length = i;
    if (*s != 0 && *s >= 5) {
        if (*s > 5) goto round;
        {
            const char *p = s + 1;
            for (; *p != 0; ++p) {
                if (*p != '0') goto round;
            }
            if ((d->sig.text[i - 1] & 1) == 0) return;
        }
    round:
        __dorounddecup(d, d->sig.length);
    }
}
void __two_exp(decimal *result, long exp) {
    switch (exp) {
    case -64:
        __str2dec(result, "542101086242752217003726400434970855712890625", -20);
        return;
    case -53:
        __str2dec(result, "11102230246251565404236316680908203125", -16);
        return;
    case -32:
        __str2dec(result, "23283064365386962890625", -10);
        return;
    case -16:
        __str2dec(result, "152587890625", -5);
        return;
    case -8:
        __str2dec(result, "390625", -3);
        return;
    case -7:
        __str2dec(result, "78125", -3);
        return;
    case -6:
        __str2dec(result, "15625", -2);
        return;
    case -5:
        __str2dec(result, "3125", -2);
        return;
    case -4:
        __str2dec(result, "625", -2);
        return;
    case -3:
        __str2dec(result, "125", -1);
        return;
    case -2:
        __str2dec(result, "25", -1);
        return;
    case -1:
        __str2dec(result, "5", -1);
        return;
    case 0:
        __str2dec(result, "1", 0);
        return;
    case 1:
        __str2dec(result, "2", 0);
        return;
    case 2:
        __str2dec(result, "4", 0);
        return;
    case 3:
        __str2dec(result, "8", 0);
        return;
    case 4:
        __str2dec(result, "16", 1);
        return;
    case 5:
        __str2dec(result, "32", 1);
        return;
    case 6:
        __str2dec(result, "64", 1);
        return;
    case 7:
        __str2dec(result, "128", 2);
        return;
    case 8:
        __str2dec(result, "256", 2);
        return;
    }
    {
        decimal x2, temp;
        __two_exp(&x2, ((long)((0x80000000UL & exp) >> 31) + exp) >> 1);
        __timesdec(result, &x2, &x2);
        if (exp & 1) {
            temp = *result;
            if (exp > 0)
                __str2dec(&x2, "2", 0);
            else
                __str2dec(&x2, "5", -1);
            __timesdec(result, &temp, &x2);
        }
    }
}
