/* 801fa96c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fire_init_sprites */
//CPP
#include "match/ctx.h"

/* Sets the owner data and points every entry of the three tables at its item (SpriteStore_AllocSprite gives bank << 16 | index),
   then clears the item's record. at() returns a reference: the game forms o + i * size once and then uses the
   table offset as displacement (add r6, r30, r29 / stw 0x54(r6) at 0x801fa9b4 / 0x801fa9d8). */
typedef unsigned short u16; typedef unsigned int u32;
struct Rec { int x0, x4, x8; int xc; };
struct Item { Rec *x0; short x4; u16 x6; };
struct Bank { char p[0x18]; Item *x18; char p1c[4]; };
struct B { char p[8]; Bank *x8; };
struct D { char p[0x14]; u16 x14; char p16[0x30 - 0x16]; u16 x30; char p32[0x4c - 0x32]; u16 x4c; };
struct E28 { Item *h; char p[0x24]; };
struct E2c { Item *h; char p[0x28]; };
struct Tab28 { E28 s[8]; E28 &at(int i) { return s[i]; } };
struct Tab2c { E2c s[8]; E2c &at(int i) { return s[i]; } };
struct O { char p[0x2c]; int x2c; char p30[0x10]; D *x40; B *x44; char p48[0xc]; Tab28 a54; Tab2c a194; Tab28 a2f4; };
extern "C" u32 SpriteStore_AllocSprite(B *, u16);
static inline Item *find(B *b, u32 ref) { return &b->x8[ref >> 16].x18[ref & 0xffff]; }
static inline void invalidate(Item *t) { t->x0[t->x6].xc = -1; }
extern "C" void Init__4CellFiP11SpriteStoreP13Elem_800bc6a8(O *o, int a, B *b, D *d) {
    u16 id;
    int i;
    o->x2c = a;
    o->x40 = d;
    o->x44 = b;
    id = o->x40->x14;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->x44, id);
        E28 &e = o->a54.at(i);
        e.h = find(o->x44, r);
        invalidate(e.h);
    }
    id = o->x40->x30;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->x44, id);
        E2c &e = o->a194.at(i);
        e.h = find(o->x44, r);
        invalidate(e.h);
    }
    id = o->x40->x4c;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->x44, id);
        E28 &e = o->a2f4.at(i);
        e.h = find(o->x44, r);
        invalidate(e.h);
    }
}
