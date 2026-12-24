/* 800d4f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScreenPositionMenu_ctor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual u8 on(); virtual u32 w(); virtual u32 h(); virtual unsigned id(); };
struct G { short x0, x2; char p4[0x10 - 4]; short x10, x12; char p14[2]; short x16; char p18[2]; short x1a; short x1c; char p1e[2]; short x20; };
struct O { void *vt; char p4[8]; short xc, xe; u32 x10; u32 x14; u32 x18; W **x1c; u8 x20; char p21[3]; struct Menu *x24; };
extern "C" char D_8031c26c[], D_8031c258[];
extern "C" G D_8038d1b4;
extern "C" u32 sda_m7118;
static inline void body(O *o, struct Menu *a, u8 z) {
    u8 i;
    i = z;
    o->vt = D_8031c26c;
    o->x10 = i;
    o->x14 = 0x20;
    o->x18 = i;
    o->x24 = a;
    o->x1c = 0;
    o->x20 = i;
    for (; i < z; i++) {
        u32 h = o->x1c[i]->w();
        if (o->x1c[i]->on() && o->x1c[i]->id() != 0xffffffff) {
            if (h > o->x18) o->x18 = h;
        }
        o->x14 += o->x1c[i]->h();
        if (h > o->x10) o->x10 = h;
    }
    o->x10 += 0x10;
    o->x18 = (sda_m7118 + (o->x10 - o->x18)) >> 1;
    o->x10 += 0x10;
    o->xc = D_8038d1b4.x10;
    o->xe = D_8038d1b4.x12;
    o->xc -= o->x10 >> 1;
    o->xe -= o->x14 >> 1;
    o->vt = D_8031c258;
    o->xc = D_8038d1b4.x0;
    o->xe = D_8038d1b4.x2;
    o->x10 = D_8038d1b4.x1c - D_8038d1b4.x20;
    o->x14 = D_8038d1b4.x1a - D_8038d1b4.x16;
}
extern "C" O *__ct__12PositionMenuFP4Menu(O *o, struct Menu *a) {
    body(o, a, 0);
    return o;
}
