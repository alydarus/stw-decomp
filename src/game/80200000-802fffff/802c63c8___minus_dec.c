/* __minus_dec @ 802c63c8 EXACT GC/2.7 -O4,p -str pool - worker FP func __minus_dec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802c64cc..802c64e0 borrows backwards without a lower-bound test. The decimal inputs determine the stopping digit. */
/* MSL ansi_fp.c: __dec2num calls __minus_dec at 802c5964 and 802c5974 to compare two rounding errors. */

#include "match/ctx.h"
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
void __minus_dec(decimal *z, const decimal *x, const decimal *y) {
    int zlen, dexp;
    unsigned char *ib, *i, *ie;
    unsigned char const *jb, *j, *jn;
    *z = *x;
    if (y->sig.text[0] == 0) return;
    zlen = z->sig.length;
    if (zlen < y->sig.length) zlen = y->sig.length;
    dexp = z->exp - y->exp;
    zlen += dexp;
    if (zlen > 36) zlen = 36;
    while (z->sig.length < zlen) z->sig.text[z->sig.length++] = 0;
    ib = z->sig.text;
    i = ib + zlen;
    if (y->sig.length + dexp < zlen) i = ib + (y->sig.length + dexp);
    jb = y->sig.text;
    j = jb + (i - ib - dexp);
    jn = j;
    while (i > ib && j > jb) {
        --i;
        --j;
        if (*i < *j) {
            unsigned char *k = i - 1;
            while (*k == 0) --k;
            while (k != i) {
                --*k;
                *++k += 10;
            }
        }
        *i -= *j;
    }
    if (jn - jb < y->sig.length) {
        int round_down = 0;
        if (*jn < 5)
            round_down = 1;
        else if (*jn == 5) {
            unsigned char const *je = y->sig.text + y->sig.length;
            for (j = jn + 1; j < je; ++j)
                if (*j != 0) goto done;
            i = ib + (jn - jb) + dexp - 1;
            if (*i & 1) round_down = 1;
        }
        if (round_down) {
            if (*i < 1) {
                unsigned char *k = i - 1;
                while (*k == 0) --k;
                while (k != i) {
                    --*k;
                    *++k += 10;
                }
            }
            *i -= 1;
        }
    }
done:
    for (i = ib; *i == 0; ++i) {
    }
    if (i > ib) {
        unsigned char dl = (unsigned char)(i - ib);
        z->exp -= dl;
        ie = ib + z->sig.length;
        for (; i < ie; ++i, ++ib) *ib = *i;
        z->sig.length -= dl;
    }
    ib = z->sig.text;
    for (i = ib + z->sig.length; i > ib;) {
        --i;
        if (*i != 0) break;
    }
    z->sig.length = (unsigned char)(i - ib + 1);
}
