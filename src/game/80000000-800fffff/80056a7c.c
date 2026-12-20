/* 80056a7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056a7c */
#include "match/ctx.h"
typedef unsigned char u8;
int fn_80056a7c(u8 *o) {
    int i;
    for (i = 0; i < 6; i++) {
        if (o[0xa8 + i] != 0) {
            int r;
            if (o[0xc8 + (u8)i] != 0 && *(int *)((char *)o + 0xb0 + ((u8)i << 2)) != 3) r = 1; else r = 0;
            if ((u8)r) return 1;
        }
    }
    return 0;
}
