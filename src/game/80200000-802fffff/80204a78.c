/* 80204a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80204a78 */
#include "match/ctx.h"
typedef unsigned char u8;
struct O { int x0; u8 f4_0 : 1, f4_1 : 1, f4_2 : 1, f4_3 : 1, f4_4 : 1, f4_5 : 1, f4_6 : 1, f4_7 : 1; int x8, xc, x10, x14, x18; };
extern int sda13_m7cb0;
struct O *fn_80204a78(struct O *o) {
    o->xc = 0; o->x10 = 0; o->x0 = 0;
    o->f4_1 = 0; o->f4_0 = 0;
    o->x8 = 0;
    o->x18 = sda13_m7cb0;
    sda13_m7cb0 = sda13_m7cb0 > 0 ? sda13_m7cb0 - 1 : 3;
    return o;
}
