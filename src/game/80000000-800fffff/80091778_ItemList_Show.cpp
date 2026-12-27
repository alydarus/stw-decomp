/* 80091778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ItemList_Show */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct RGBA { u8 r, g, b, a; };
struct Blk { int w[16]; };
struct Slot { char p[0x14]; RGBA col; int x18; Blk m; };
struct A { Blk *x0; u8 b4; char p5[0x2a8 - 5]; u8 used[1]; };
extern "C" int trailBone_8031afb8[8] = { 9, 9, 12, 9, 12, 12, 12, 12 };
extern "C" char sda_m662c;
extern "C" void Random_range(char *, int, int);
static inline void setcol(Slot *s, RGBA c) { s->col.r = c.r; s->col.g = c.g; s->col.b = c.b; s->col.a = c.a; }
extern "C" void ItemList_Show(A *a, int i, u8 flag) {
    RGBA c;
    Slot *s;
    a->used[i] = 1;
    a->b4 = 1;
    Random_range(&sda_m662c, 0x40, 0x80);
    if (flag) {
        c.r = 0xff;
        c.g = 0xa0;
        c.b = 0x78;
        c.a = 0x80;
    } else {
        c.r = 0xfd;
        c.g = 0xfd;
        c.b = 0xff;
        c.a = 0x80;
    }
    s = (Slot *)((char *)a + i * 0x54);
    setcol(s, c);
    s->m = a->x0[trailBone_8031afb8[i]];
}
