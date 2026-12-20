/* 800942a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800942a0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *x0; char p4[0x24]; u8 x28; char p29[3]; void *x2c, *x30, *x34, *x38, *x3c; float x40, x44, x48; u8 x4c; char p4d[3]; void *x50; int x54, x58, x5c, x60; int x64; int x68; } O;
extern char D_8031b578[];
extern char D_8031b510[];
extern u8 D_8038b1c4[];
extern u8 sda_m72f3;
extern void fn_8008e79c(O *);
extern void fn_8009799c(void *);
O *fn_800942a0(O *o, int k) {
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    o->x50 = D_8031b578;
    o->x2c = D_8031b578 + 8;
    o->x30 = D_8031b578 + 0x14;
    o->x34 = D_8031b578 + 0x20;
    o->x38 = D_8031b578 + 0x2c;
    o->x3c = D_8031b578 + 0x38;
    o->x54 = 0;
    o->x5c = 0;
    o->x58 = 0;
    o->x60 = 0;
    o->x50 = D_8031b510;
    o->x2c = D_8031b510 + 8;
    o->x30 = D_8031b510 + 0x14;
    o->x34 = D_8031b510 + 0x20;
    o->x38 = D_8031b510 + 0x2c;
    o->x3c = D_8031b510 + 0x38;
    if (!sda_m72f3) {
        int i;
        for (i = 0; i < 0x55; i++) D_8038b1c4[i] = 0;
        sda_m72f3 = 1;
    }
    o->x54 = 0;
    o->x64 = k;
    D_8038b1c4[o->x64]++;
    o->x28 = 0;
    o->x68 = 0;
    o->x4c = 1;
    return o;
}
