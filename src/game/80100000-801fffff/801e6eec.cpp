/* 801e6eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e6eec */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct S310 { char p[0x5c]; s8 x5c; };
struct Ow { char p[0x254]; int x254; char p2[0x30c - 0x258]; B8 f30c; char p3[3]; S310 *x310; };
struct C28 { char p[0xd0]; u32 xd0; int xd4; char p2[0xdd - 0xd8]; u8 xdd; char p3[0x118 - 0xde]; float x118; };
extern "C" void fn_801e72d8(void *);
extern "C" void fn_801e72cc(void *);
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" void fn_8006ae48(void *, Ow *, char *, float, int, int);
extern char D_8035b330[];
struct T { char p0[0x28]; C28 *x28; Ow *x2c; char *x30; char p34[0x3c - 0x34]; void *x3c; char p40[0x64 - 0x40]; float x64, x68, x6c; char p70[0x80 - 0x70]; float x80, x84; char p88[0xa4 - 0x88]; s8 xa4; B8 fa5; char pa6[2]; H h; };
extern "C" void fn_801e6eec(T *t) {
    C28 *c = t->x28;
    c->xd4 = 6;
    s8 v = (c->xd0 & 6) ? c->xdd : 0;
    if (v) fn_801e72d8(t);
    fn_801e72cc(t);
    if (t->h.obj) fn_8018072c(&t->h, (char *)t->x2c + 0x14);
    Ow *o = t->x2c;
    if (o->f30c.b0 || o->x254 == 0x39) {
        if (!t->fa5.b0) {
            t->x6c = 0.3333f;
            t->fa5.b0 = 1;
            if (t->h.obj) fn_80180b20(&t->h, (char *)t->x2c + 0x14);
        } else if (t->xa4 >= o->x310->x5c) {
            t->x84 = t->x80;
        }
    } else if (t->x84 >= t->x80) {
        if (t->h.obj) fn_8018109c(&t->h);
        t->fa5.b0 = 0;
        t->xa4 = 0;
    }
    if (!t->x2c->f30c.b1) t->x64 -= t->x28->x118;
    t->x68 -= t->x28->x118;
    if (t->x3c) fn_8006ae48(D_8035b330, t->x2c, t->x30 + 0x54, 10.0f, 7, 9);
}
