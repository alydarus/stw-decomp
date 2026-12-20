/* 802404b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802404b4 */
#include "match/ctx.h"
typedef unsigned char u8;
u8 fn_802404b4(void *t, float *p, float *lo, float *hi) {
    u8 r = 0;
    if (p[0] < lo[0]) r |= 4;
    else if (p[0] > hi[0]) r |= 8;
    if (p[2] < lo[2]) r |= 1;
    else if (p[2] > hi[2]) r |= 2;
    if (r == 0) r = 0x10;
    return r;
}
