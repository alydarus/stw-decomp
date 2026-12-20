/* 801e7098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e7098 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Ow { char p[0x23a]; B8 f23a; char p1[0x24c - 0x23b]; B8 f24c; B8 f24d; char p2[0x254 - 0x24e]; int x254; };
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" u8 fn_801e5bd8(void *, void *);
extern "C" void fn_80022560(void *, void *, void *, int);
struct T { char p0[0x2c]; Ow *x2c; char p30[0x3c - 0x30]; void *x3c; char p40[4]; char x44[0x70 - 0x44]; char x70[4]; float x74; char p78[0x80 - 0x78]; float x80, x84; char p88[0x90 - 0x88]; float x90; char p94[4]; B8 f98; char p99[0xa5 - 0x99]; B8 fa5; char pa6[0xb8 - 0xa6]; H h; };
extern "C" void fn_801e7098(T *t) {
    if (t->x2c->f23a.b6) t->fa5.b1 = 0;
    t->f98.b0 = t->fa5.b1 && t->x84 >= t->x80;
    if (fn_801e5bd8(t->x70, t->x3c) && t->x2c->x254 == 0x64) {
        Ow *o = t->x2c;
        o->f24c.b1 = 1;
        o->f24c.b4 = 1;
        o->f24d.b3 = 1;
        fn_80022560(&t->x2c->f24c, t->x3c, t->x44, 0);
    }
    if (t->x74 > t->x90) {
        if (t->h.obj && !t->h.valid()) fn_80180b20(&t->h, (char *)t->x2c + 0x14);
        fn_8018072c(&t->h, (char *)t->x2c + 0x14);
    } else {
        rel(&t->h);
    }
}
