/* fill_mem @ 8000543c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/uintptr.h"
void fill_mem(void *dst, int val, unsigned long n) {
    unsigned char *p = (unsigned char *)dst - 1;
    unsigned long v = (unsigned char)val;
    unsigned long i;
    unsigned long *w;
    if (n >= 32) {
        i = (~(uintptr)p) & 3;
        if (i) {
            n -= i;
            do {
                *++p = v;
            } while (--i);
        }
        if (v) v |= v << 24 | v << 16 | v << 8;
        w = (unsigned long *)(p - 3);
        i = n >> 5;
        if (i) {
            do {
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
            } while (--i);
        }
        i = (n & 31) >> 2;
        if (i) {
            do {
                *++w = v;
            } while (--i);
        }
        p = (unsigned char *)w + 3;
        n &= 3;
    }
    if (n) {
        do {
            *++p = v;
        } while (--n);
    }
}
