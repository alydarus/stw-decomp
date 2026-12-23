/* __equals_dec @ 802c68c4 EXACT GC/2.7 -O4,p -inline auto - worker FP func __equals_dec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ansi_fp.h gives SIGDIGLEN 36, matching the clamp at 802c6454..802c645c and the first digit read at 802c68c4. */
/* MSL ansi_fp.c: __dec2num compares the first decimal feedback value at 802c5554 and the two differences at 802c5980. */

#include "match/ctx.h"
typedef struct decimal {
    char sign;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[36];
        unsigned char unused;
    } sig;
} decimal;
int __equals_dec(const decimal *x, const decimal *y) {
    if (x->sig.text[0] == 0) {
        if (y->sig.text[0] == 0) return 1;
        return 0;
    }
    if (y->sig.text[0] == 0) {
        if (x->sig.text[0] == 0) return 1;
        return 0;
    }
    if (x->exp == y->exp) {
        int i;
        int l = x->sig.length;
        if (l > y->sig.length) {
            l = y->sig.length;
        }
        for (i = 0; i < l; i++) {
            if (x->sig.text[i] != y->sig.text[i]) {
                return 0;
            }
        }
        if (l == x->sig.length) {
            for (; i < y->sig.length; ++i) {
                if (y->sig.text[i] != 0) {
                    return 0;
                }
            }
        } else {
            for (; i < x->sig.length; ++i) {
                if (x->sig.text[i] != 0) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}
