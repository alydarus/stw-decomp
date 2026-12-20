/* 801ed858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ed858 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern "C" char D_80039c44[];
extern "C" char D_80014400[];
extern "C" char D_801ed918[];
extern "C" char D_8004a170[];
extern "C" void fn_801eddd4(void *);
extern "C" void fn_801ed9a8(void *);
extern "C" void fn_802c3060(char *, char *, char *, int, int);
struct F { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct O {
    char p0[0x18]; u16 s18, s1a; u8 b1c; char p1d[3]; int x20, x24, x28; F f2c; char p2d[3]; int x30; char p34[8];
    char A[0x28]; char p64[4]; int x68, x6c; char p70[0x7c - 0x70]; F f7c; char p7d[3]; char B[0xe0];
};
static inline O *body(O *o) {
    fn_801eddd4(o);
    o->x24 = 0;
    o->x28 = 0;
    o->f2c.a = 0;
    o->x30 = 0;
    fn_802c3060(o->A, D_80039c44, D_80014400, 8, 5);
    fn_802c3060(o->B, D_801ed918, D_8004a170, 0x1c, 8);
    o->s18 = 0;
    o->s1a = 0;
    o->b1c = 0;
    o->x20 = 0;
    o->f7c.b = 0;
    o->x6c = -1;
    o->x68 = -1;
    fn_801ed9a8(o);
    return o;
}
extern "C" O *fn_801ed858(O *o) { return body(o); }
