/* __ct__17Activity_80236360FP9Characteri @ 80236360  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_80236360FP9Characteri */
/* Constructor of the activity that 80021b34 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x28]; float x28; char p2c[0xc4 - 0x2c]; int xc4; char pc8[0x236 - 0xc8]; struct F8 f236; char p237[0x30c - 0x237]; struct F8 f30c; char p30d[0x564 - 0x30d]; int x564; char p568[5]; struct F8 f56d; } A;
typedef struct { u16 h; char p2[2]; A *x4; int x8; void *xc; int x10; float x14; char p18[8]; float x20; char p24[0x38 - 0x24]; int x38; struct F8 f3c; char p3d[3]; int x40; int x44; struct F8 f48; } O;
typedef struct { struct F8 b; } OB;
typedef struct { int x; char p[0x40]; } G;
extern char D_80311958[], D_8033d0ec[];
extern G D_803af484;
extern u8 fn_80236504(O *);
extern void fn_8023803c(O *);
extern void fn_80204340(G *, int, A *);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0x3b;
    o->xc = D_8033d0ec;
}
O *__ct__17Activity_80236360FP9Characteri(O *o, A *a, int p) {
    init(o, a, 0, 1);
    a->f30c.a4 = 1;
    if (!fn_80236504(o)) return o;
    o->f48.a0 = 0;
    ((OB *)o)->b.a1 = 0;
    ((OB *)o)->b.a2 = 0;
    o->f3c.a0 = 0;
    o->x10 = p;
    o->x40 = 0;
    o->x44 = 0;
    o->x20 = 1.0f;
    a->f236.a5 = 1;
    a->f236.a2 = 0;
    a->x564 = p;
    a->f56d.a2 = 0;
    o->x14 = a->x28;
    if (o->x14 > 9.999999747378752e-06f) {
        o->x38 = 0x11e;
        fn_8023803c(o);
    } else if (o->x14 < -9.999999747378752e-06f) {
        o->x38 = 0x11f;
        fn_8023803c(o);
    } else {
        o->x38 = 0x13e;
    }
    if (a->xc4 == 0) fn_80204340(&D_803af484, 0x60, a);
    return o;
}
