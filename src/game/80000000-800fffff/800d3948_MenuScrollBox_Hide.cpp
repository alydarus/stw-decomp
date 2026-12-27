/* 800d3948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScrollBox_Hide; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d3568 draws the same MenuScrollBox with the same height limit, first index, items and pair of scroll arrow slots. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual u32 height();
};

struct Slot { char p[0xc]; int xc; };

// A chunk holds 16 slots starting at entry x6 of its array.
struct Chunk {
    Slot *x0;
    u16 x4;
    u16 x6;
    Slot *At(u32 j) { return &(x0 + x6)[j]; }
};

struct MenuScrollBox {
    char p[0x14];
    Chunk *slot;
    u32 idx;
    u32 height;
    u8 count;
    char p21[3];
    Item **items;
    char p28[4];
    u8 first;

    Slot *SlotAt(u32 n) {
        n += idx;
        u32 k = n >> 4;
        n -= k * 16;
        Chunk *c = &slot[k];
        return c->At(n);
    }
};

extern "C" void Hide__13MenuScrollBoxFv(MenuScrollBox *list);

void Hide__13MenuScrollBoxFv(MenuScrollBox *list) {
    int sum = 0;
    for (u8 i = list->first; i < list->count; i++) {
        sum += list->items[i]->height();
        if (sum > list->height)
            break;
        list->items[i]->v1();
    }
    list->SlotAt(0)->xc = -1;
    list->SlotAt(1)->xc = -1;
}
