/* 801ad608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ad608 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0, x4, x8, xc; u8 b10, b11, b12, b13, b14, b15, b16, b17, b18; int x1c; } S;
typedef struct { char p[0xa0]; S s; } G;
typedef struct { int x0, x4, x8, xc; u8 b10, b11, b12, b13, b14, b15, b16, b17, b18; int x1c; char p20[0xbc - 0x20]; int xbc; } O;
extern int sda_m69a0;
extern int sda_m6998;
extern G D_803c7588;
extern void fn_801ad710(O *);
extern int fn_801ad748(O *, int);
extern void fn_801aeaf4(O *);
void fn_801ad608(O *o, int a) {
    S *d;
    sda_m69a0 = a;
    sda_m6998 = 3;
    o->x4 = 0x0d0e0a0d;
    o->x8 = 0x3bc;
    o->xc = 1;
    o->b10 = 1;
    o->b11 = 0;
    o->b12 = 0;
    o->xbc = 0x0f0a0d0e;
    fn_801ad710(o);
    o->x0 = 0;
    o->x0 = fn_801ad748(o, 0xc0);
    d = &D_803c7588.s;
    d->x0 = o->x0;
    d->x4 = o->x4;
    d->x8 = o->x8;
    d->xc = o->xc;
    d->b10 = o->b10;
    d->b11 = o->b11;
    d->b12 = o->b12;
    d->b13 = o->b13;
    d->b14 = o->b14;
    d->b15 = o->b15;
    d->b16 = o->b16;
    d->b17 = o->b17;
    d->b18 = o->b18;
    d->x1c = o->x1c;
    fn_801aeaf4(o);
}
