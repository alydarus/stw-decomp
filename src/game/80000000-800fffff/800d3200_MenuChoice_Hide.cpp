/* 800d3200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__10MenuChoiceFv */
//CPP
#include "match/ctx.h"

// Stops the two sounds of the widget and hides its two vertices; Hd/Blk and slot() as in exact 800c52c4.
// The fourth word of a vertex is its colour; the DOL clears it as one word (stwx, 800d327c and 800d32b4).
typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
struct C4 { u8 r, g, b, a; };
struct Ent { f32 x, y, z; C4 c; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd { Blk *block; u16 pad; u16 first; void hide(u32 i) { *(u32 *)&(block->e + first)[i].c = 0xffffffff; } };
extern "C" char D_80361bf8[];
extern "C" int TextManager_RemoveText(void *, int, int);
struct MenuChoice {
    char p0[0x14]; Hd *x14; u32 x18; char p1c[4]; int x20; int x24; int x28;
    Hd *slot(u32 &k) { k += x18; u32 q = k >> 4; k -= q * 16; return &x14[q]; }
    void Hide();
};
void MenuChoice::Hide() {
    TextManager_RemoveText(D_80361bf8, x20, 0);
    x20 = -1;
    TextManager_RemoveText(D_80361bf8, x28, 0);
    x28 = -1;
    Hd *h; u32 k;
    k = 0; h = slot(k); h->hide(k);
    k = 1; h = slot(k); h->hide(k);
}
