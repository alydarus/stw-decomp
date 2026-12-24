/* 800d3bdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_ctor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual u8 s7(); virtual u32 s8(); virtual u32 s9(); virtual u32 s10(); };
struct O { char *vt; char p4[8]; s16 xc; s16 xe; u32 x10; u32 x14; u32 x18; W **x1c; u8 x20; char p21[3]; struct Menu *x24; };
struct DD { char p[0x10]; s16 x10; s16 x12; };
extern "C" char D_8031c26c[];
extern "C" DD D_8038d1b4;
extern "C" u32 sda_m7118;
extern "C" O *__ct__4MenuFP4MenuPP8MenuItemUc(O *o, struct Menu *a, W **items, u8 n);
O *__ct__4MenuFP4MenuPP8MenuItemUc(O *o, struct Menu *a, W **items, u8 n) {
    u8 i;
    o->vt = D_8031c26c;
    o->x10 = 0;
    o->x14 = 0x20;
    o->x18 = 0;
    o->x24 = a;
    o->x1c = items;
    o->x20 = n;
    for (i = 0; i < n; i++) {
        u32 w = o->x1c[i]->s8();
        if (o->x1c[i]->s7() && o->x1c[i]->s10() != 0xffffffff) {
            if (w > o->x18) o->x18 = w;
        }
        o->x14 += o->x1c[i]->s9();
        if (w > o->x10) o->x10 = w;
    }
    o->x10 += 0x10;
    o->x18 = (sda_m7118 + (o->x10 - o->x18)) >> 1;
    o->x10 += 0x10;
    o->xc = D_8038d1b4.x10;
    o->xe = D_8038d1b4.x12;
    o->xc -= o->x10 >> 1;
    o->xe -= o->x14 >> 1;
    return o;
}
