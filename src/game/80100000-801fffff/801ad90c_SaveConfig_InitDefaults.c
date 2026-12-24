/* 801ad90c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SaveConfig_InitDefaults */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct O {
    char p0[0x20];
    u8 x20, x21, x22, x23;
    u16 x24, x26;
    u8 x28, x29, x2a, x2b, x2c;
    char p2d[3];
    int lim[7];
    u8 n[7];
    u8 c[7][3];
    u8 x68;
    u8 x69[0x19];
    u8 x82[0x2a];
    u8 xac[0xe];
    char pba[2];
    int xbc;
} O;
typedef struct D { char p[0x7ad]; u8 x7ad; } D;
extern D D_803a64dc;
extern void SaveHeader_Init(O *);
O *SaveConfig_InitDefaults(O *o) {
    SaveHeader_Init(o);
    o->x20 = 0xff;
    o->x21 = 0xff;
    o->x22 = 0xff;
    o->x23 = 0xff;
    o->xbc = 0;
    o->lim[0] = 400000;
    o->lim[1] = 300000;
    o->lim[2] = 250000;
    o->lim[3] = 200000;
    o->lim[4] = 150000;
    o->lim[5] = 100000;
    o->lim[6] = 50000;
    o->c[0][0] = 0x3e;
    o->c[0][1] = 0x35;
    o->c[0][2] = 0x3e;
    o->n[0] = 0xf;
    o->c[1][0] = 0x3f;
    o->c[1][1] = 0x32;
    o->c[1][2] = 0x3c;
    o->n[1] = 0xf;
    o->c[2][0] = 0x3b;
    o->c[2][1] = 0x40;
    o->c[2][2] = 0x44;
    o->n[2] = 0xf;
    o->c[3][0] = 0x3f;
    o->c[3][1] = 0x3b;
    o->c[3][2] = 0x45;
    o->n[3] = 0xf;
    o->c[4][0] = 0x33;
    o->c[4][1] = 0x33;
    o->c[4][2] = 0x34;
    o->n[4] = 0xf;
    o->c[5][0] = 0x32;
    o->c[5][1] = 0x33;
    o->c[5][2] = 0x40;
    o->n[5] = 0xf;
    o->c[6][0] = 0x32;
    o->c[6][1] = 0x3b;
    o->c[6][2] = 0x39;
    o->n[6] = 0xf;
    {
        u8 i;
        for (i = 0; i < 0x19; i++) o->x69[i] = 0;
    }
    {
        u8 i;
        for (i = 0; i < 0x2a; i++) o->x82[i] = 0;
    }
    {
        u8 i;
        for (i = 0; i < 0xe; i++) o->xac[i] = 0;
    }
    o->x24 = 0;
    o->x26 = 0;
    o->x28 = 1;
    o->x29 = D_803a64dc.x7ad == 0;
    o->x2a = 0;
    o->x2b = 0;
    o->x2c = 1;
    o->x68 = 0;
    return o;
}
