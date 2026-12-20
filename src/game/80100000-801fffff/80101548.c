/* 80101548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80101548 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x[0x50/4]; int a[4]; int b[4]; int c[4]; char m80[4]; u8 b84; u8 b85; char p86[2]; int t[10]; int xb0; int xb4; int xb8, xbc, xc0, xc4, xc8, xcc, xd0; char pd4[0xec - 0xd4]; char *vt; } O;
extern char D_803230cc[];
extern void fn_80007f3c(void *);
static inline void tail(O *o, int z) {
    int i;
    o->b84 = z;
    o->b85 = z;
    o->xb8 = z;
    o->xbc = z;
    o->xc0 = z;
    o->xc4 = z;
    o->xc8 = z;
    o->xcc = z;
    o->xd0 = z;
    o->xb0 = z;
    o->xb4 = z;
    for (i = z; i < 10; i++) o->t[i] = z;
}
O *fn_80101548(O *o) {
    o->vt = D_803230cc;
    o->x[2] = 0;
    o->x[3] = 0;
    o->x[4] = 0;
    o->x[5] = 0;
    o->x[6] = 0;
    o->x[7] = 0;
    o->x[8] = 0;
    o->x[9] = 0;
    o->x[10] = 0;
    o->x[11] = 0;
    o->x[12] = 0;
    o->x[13] = 0;
    o->x[14] = 0;
    o->x[15] = 0;
    o->x[16] = 0;
    o->x[17] = 0;
    o->x[18] = 0;
    o->x[19] = 0;
    o->a[0] = 0x800000;
    o->a[1] = 0x800000;
    o->a[2] = 0x800000;
    o->a[3] = 0x800000;
    o->b[0] = 0;
    o->b[1] = 0;
    o->b[2] = 0;
    o->b[3] = 0;
    o->c[0] = 0x800000;
    o->c[1] = 0x800000;
    o->c[2] = 0x800000;
    o->c[3] = 0x800000;
    fn_80007f3c(o->m80);
    tail(o, 0);
    return o;
}
