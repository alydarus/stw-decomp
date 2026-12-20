/* fill_mem @ 8000543c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8000543c(void *dst, int val, unsigned long n) {
    unsigned long v = (unsigned char)val;
    unsigned long i;
    dst = ((unsigned char *)dst) - 1;
    if (n >= 32) {
        i = (~(unsigned long)dst) & 3;
        if (i) {
            n -= i;
            do {
                *++(((unsigned char *)dst)) = v;
            } while (--i);
        }
        if (v) v |= v << 24 | v << 16 | v << 8;
        dst = ((unsigned char *)dst) - 3;
        i = n >> 5;
        if (i) {
            do {
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
                *++((unsigned long *)dst) = v;
            } while (--i);
        }
        i = (n & 31) >> 2;
        if (i) {
            do {
                *++((unsigned long *)dst) = v;
            } while (--i);
        }
        dst = ((unsigned char *)dst) + 3;
        n &= 3;
    }
    if (n) {
        do {
            *++((unsigned char *)dst) = v;
        } while (--n);
    }
}
