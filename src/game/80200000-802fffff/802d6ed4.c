/* 802d6ed4 EXACT GC/1.2.5 -O4,p - worker FP func fn_802d6ed4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef int s32;
extern u8 *sda_m59fc;
extern u8 *sda_m59f8;
void fn_802d6ed4(void) {
    s32 p, l, i;
    p = 0;
    for (l = 1; l <= 16; l++) {
        i = (s32)sda_m59fc[l - 1];
        while (i--) sda_m59f8[p++] = (u8)l;
    }
    sda_m59f8[p] = 0;
}
