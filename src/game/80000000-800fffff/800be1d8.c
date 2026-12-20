/* 800be1d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800be1d8 */
#include "match/ctx.h"
typedef struct { char p[0x7c]; char x7c[0xc]; char x88[0x20]; char xa8[0xc]; char xb4[0xc]; char xc0[0xc]; } O;
extern void fn_800bfcd4(void *, int, int, unsigned);
void fn_800be1d8(O *o, int a, int b, unsigned c) {
    fn_800bfcd4(o->x7c, a, b, c);
    c += 3;
    while (c >= 16) { b++; c -= 16; }
    fn_800bfcd4(o->x88, a, b, c);
    c += 3;
    while (c >= 16) { b++; c -= 16; }
    fn_800bfcd4(o->xa8, a, b, c);
    c += 5;
    while (c >= 16) { b++; c -= 16; }
    fn_800bfcd4(o->xb4, a, b, c);
    c += 10;
    while (c >= 16) { b++; c -= 16; }
    fn_800bfcd4(o->xc0, a, b, c);
    c += 5;
    while (c >= 16) { b++; c -= 16; }
}
