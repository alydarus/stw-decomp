/* 800d418c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_Close; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d3bdc stores items at +0x1c and their count at +0x20. Slot lookup follows the 16-entry pages in 800d3200. */
//CPP
#include "match/ctx.h"

/* Runs the second virtual method of every child, then marks one slot of a paged list as free.
   Pages hold 16 slots; the page start is a variable declared before the slot number: the DOL gives it r4 (0x800d41e8) and the slot number r6. 800d3200 uses the same list. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Vt { float x, y, z; int c; };
struct Mesh { Vt *b; u16 p4, h6; Vt &At(u32 i) { return (b + h6)[i]; } };
struct Obj { virtual void v0(); virtual void v1(); };
struct O {
    int x0;
    Mesh *slot;
    u32 idx;
    char pc[0x10];
    Obj **items;
    u8 count;
};
extern "C" void MenuScreen_Close(O *o) {
    for (u8 i = 0; i < o->count; i++)
        o->items[i]->v1();

    u32 base;
    u32 n = o->idx;
    base = n & ~15;
    Mesh *m = &o->slot[base / 16];
    m->At(n - base).c = -1;
}
