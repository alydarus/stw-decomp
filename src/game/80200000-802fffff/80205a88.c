/* 80205a88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80205a88 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0, b1, b2, b3; } C4;
typedef union { int w; C4 c; } U;
typedef struct { char p[0x14]; C4 c; char q[0x3c - 0x18]; int x3c; int x40; } G;
typedef struct { char p[0x2c]; int x2c; int x30; } I;
extern char D_8035a138[];
extern G D_803849c8;
extern void fn_8006521c(void *);
void fn_80205a88(int u, I *i) {
    U t;
    int v;
    u8 a, b, c, d;
    fn_8006521c(D_8035a138);
    v = i->x2c;
    t.w = i->x30;
    a = t.c.b0; b = t.c.b1; c = t.c.b2; d = t.c.b3;
    D_803849c8.c.b0 = a;
    D_803849c8.c.b1 = b;
    D_803849c8.c.b2 = c;
    D_803849c8.c.b3 = d;
    D_803849c8.x3c = 0x10;
    D_803849c8.x40 = v;
}
