/* 801fa96c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fire_init_sprites */
//CPP
#include "match/ctx.h"

/* Sets the owner data and points every entry of the three tables at its item (SpriteStore_AllocSprite gives bank << 16 | index),
   then clears the item's record. at() returns a reference: the game forms o + i * size once and then uses the
   table offset as displacement (add r6, r30, r29 / stw 0x54(r6) at 0x801fa9b4 / 0x801fa9d8). */
typedef unsigned short u16; typedef unsigned int u32;
struct Rec { int x0, x4, x8; int xc; };
struct Item { Rec *records; short x4; u16 slot; };
struct Bank { char p[0x18]; Item *items; char p1c[4]; };
struct B { char p[8]; Bank *pages; };
/* Names: key as in SpriteStore_AllocSprite 8019a390, items as in its page, the tables as in Fire_update 801fafcc */
struct Sheet { char p[0x14]; u16 key; char p16[6]; };
struct D { Sheet b, animated, a; };
struct E28 { Item *h; char p[0x24]; };
struct E2c { Item *h; char p[0x28]; };
struct Tab28 { E28 s[8]; E28 &at(int i) { return s[i]; } };
struct Tab2c { E2c s[8]; E2c &at(int i) { return s[i]; } };
struct O { char p[0x2c]; int index; char p30[0x10]; D *sheets; B *sprites; char p48[0xc]; Tab28 table_b; Tab2c table_animated; Tab28 table_a; };
extern "C" u32 SpriteStore_AllocSprite(B *, u16);
static inline Item *find(B *b, u32 ref) { return &b->pages[ref >> 16].items[ref & 0xffff]; }
static inline void invalidate(Item *t) { t->records[t->slot].xc = -1; }
extern "C" void Init__4CellFiP11SpriteStoreP13Elem_800bc6a8(O *o, int a, B *b, D *d) {
    u16 id;
    int i;
    o->index = a;
    o->sheets = d;
    o->sprites = b;
    id = o->sheets->b.key;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->sprites, id);
        E28 &e = o->table_b.at(i);
        e.h = find(o->sprites, r);
        invalidate(e.h);
    }
    id = o->sheets->animated.key;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->sprites, id);
        E2c &e = o->table_animated.at(i);
        e.h = find(o->sprites, r);
        invalidate(e.h);
    }
    id = o->sheets->a.key;
    for (i = 0; i < 8; i++) {
        u32 r = SpriteStore_AllocSprite(o->sprites, id);
        E28 &e = o->table_a.at(i);
        e.h = find(o->sprites, r);
        invalidate(e.h);
    }
}
