/* 800ab3c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Alliance_SetRelation */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
void Alliance_SetRelation(u32 *t, u8 a, u8 b, u8 m) {
    if (m == 3) {
        t[a] |= 1 << b;
        t[b] |= 1 << a;
    } else {
        t[a] &= ~(1 << b);
        t[b] &= ~(1 << a);
    }
}
