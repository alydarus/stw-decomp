/* 8024b1b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024b1b0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { char p0[0x14]; float x14, x18, x1c; char p20[0x24c - 0x20]; char x24c[4]; } A;
typedef struct { char p0[0x134]; int x134; int x138; } M;
typedef struct O {
    char p0[0x28];
    M *x28;
    A *x2c;
    char p30[0x3c - 0x30];
    A *x3c;
    char p40[0x54 - 0x40];
    float x54;
    char p58[0x60 - 0x58];
    float x60;
    char p64[0x6c - 0x64];
    int x6c;
    F8 x70;
} O;
extern char D_803d5988[];
extern char sda_m6630;
extern u8 fn_801f7044(void *);
extern void fn_801f7188(void *, int);
extern void fn_80022a1c(void *, A *, int);
extern float fn_80206100(void *);
void fn_8024b1b0(O *o) {
    A *a, *b;
    float dz, dx, d2;
    b = o->x3c;
    a = o->x2c;
    dz = a->x1c - b->x1c;
    dx = a->x14 - b->x14;
    o->x6c = 0;
    d2 = dx * dx + dz * dz;
    if (o->x28->x134 == 3) {
        if (d2 > 225.0f && fn_801f7044(D_803d5988)) o->x6c = 1;
    } else if (o->x28->x134 == 4 || o->x28->x134 == 8) {
        o->x6c = 2;
    } else {
        if (d2 < 49.0f) o->x6c = 2;
        else if (d2 > 1600.0f) o->x6c = 1;
        else if (fn_80206100(&sda_m6630) < 0.5f) o->x6c = 1;
        else o->x6c = 2;
        if (o->x6c == 1 && !fn_801f7044(D_803d5988)) o->x6c = 2;
    }
    if (o->x6c) {
        fn_801f7188(D_803d5988, o->x28->x134 == 8);
        fn_80022a1c(o->x2c->x24c, o->x3c, o->x6c);
        o->x70.b7 = o->x6c == 1;
        o->x54 = o->x60 * fn_80206100(&sda_m6630);
        o->x70.b0 = 1;
        if (o->x28->x138 == 2) o->x70.b1 = 0;
        if (o->x28->x138 == 3) o->x54 *= 0.5f;
        if (o->x28->x138 == 4) o->x54 *= 2.0f;
    }
}
