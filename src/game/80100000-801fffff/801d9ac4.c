/* 801d9ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9ac4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *vt; char p4[0x54 - 4]; void *x54; int x58; int x5c; int x60; int x64; u8 x68; char p69[0x7c - 0x69]; int x7c; int x80; } O;
extern char D_80312684[];
extern char D_80331494[];
extern void __ct__14Order_803145bcFii(O *, int, int);
extern void fn_801d9b54(O *);
O *fn_801d9ac4(O *o, int a, int b, int c, int d) {
    __ct__14Order_803145bcFii(o, 0x19, 0);
    o->x54 = D_80312684;
    o->vt = D_80331494;
    o->x54 = D_80331494 + 0x14c;
    o->x7c = 0;
    o->x80 = 0;
    o->x58 = b;
    o->x5c = c;
    o->x60 = d;
    o->x64 = a;
    o->x68 = 0;
    fn_801d9b54(o);
    return o;
}
