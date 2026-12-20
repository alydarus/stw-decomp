/* 800d3948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d3948 */
//CPP
#include "match/ctx.h"

// Names describe what the code does; the original ones are not known.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

struct Task {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual u32 v9();
};

struct Slot { char p[0xc]; int xc; };

// A chunk holds 16 slots starting at entry x6 of its array.
struct Chunk {
    Slot *x0;
    u16 x4;
    u16 x6;
    Slot *At(u32 j) { return &(x0 + x6)[j]; }
};

struct O {
    char p[0x14];
    Chunk *x14;
    u32 x18;
    u32 x1c;
    u8 x20;
    char p21[3];
    Task **x24;
    char p28[4];
    u8 x2c;

    // slot n, counted from x18
    Slot *SlotAt(u32 n) {
        n += x18;
        u32 k = n >> 4;
        n -= k * 16;
        Chunk *c = &x14[k];
        return c->At(n);
    }
};

extern "C" void fn_800d3948(O *o);

// Runs tasks from x2c on while the summed cost (v9) stays within x1c, then marks slots x18 and x18 + 1 free.
void fn_800d3948(O *o) {
    int sum = 0;
    u8 i;
    for (i = o->x2c; i < o->x20; i++) {
        sum += o->x24[i]->v9();
        if (sum > o->x1c) break;
        o->x24[i]->v1();
    }
    o->SlotAt(0)->xc = -1;
    o->SlotAt(1)->xc = -1;
}
