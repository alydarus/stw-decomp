/* memmove_msl @ 800054f4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void *fn_800054f4(void *dst, const void *src, unsigned long n) {
    const unsigned char *p;
    unsigned char *q;
    if (src >= dst) {
        p = (const unsigned char *)src - 1;
        q = (unsigned char *)dst - 1;
        n++;
        while (--n) *++q = *++p;
    } else {
        p = (const unsigned char *)src + n;
        q = (unsigned char *)dst + n;
        n++;
        while (--n) *--q = *--p;
    }
    return dst;
}
