/* byte_copy_fwd @ 80003488  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void *fn_80003488(void *dst, const void *src, unsigned long n) {
    const unsigned char *p = (const unsigned char *)src - 1;
    unsigned char *q = (unsigned char *)dst - 1;
    n++;
    while (--n) *++q = *++p;
    return dst;
}
