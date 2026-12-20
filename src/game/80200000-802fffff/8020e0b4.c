/* 8020e0b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020e0b4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xca9]; u8 xca9; } O;
extern char D_1428[0x40];
extern void fn_8020b12c(void *, int, int);
void fn_8020e0b4(O *o, int a, int b, u8 flag) {
    if (flag) fn_8020b12c((char *)o + 4 + (o->xca9 - 1) * 0x218, a, b);
    else fn_8020b12c(D_1428, a, b);
}
