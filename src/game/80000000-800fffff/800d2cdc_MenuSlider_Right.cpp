/* 800d2cdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Right__10MenuSliderFv */
//CPP
#include "match/ctx.h"

/* Chunk table (Hd, 16 vertices per chunk) and slot() as in the clean 800d3200, which hides vertices 0 and 1 of the same
 * object. The fourth word of a vertex is its colour; the DOL writes it as one word (stwx, 800d2de8). */
struct C4 { u8 r, g, b, a; };
struct Ent {
    f32 x, y, z;
    C4 c;
    void set(f32 px, f32 py, f32 pz) { x = px; y = py; z = pz; }
};
struct Blk {
    Ent e[16];
};
struct Hd {
    Blk *tab;
    u16 x4;
    u16 x6;
    void pos(u32 i, f32 px, f32 py, f32 pz) { (tab->e + x6)[i].set(px, py, pz); }
    void color(u32 i, u32 c) { *(u32 *)&(tab->e + x6)[i].c = c; }
};
struct MenuSlider {
    char p0[4];
    f32 x4, x8, xc;
    char p10[4];
    Hd *x14;
    u32 x18;
    char p1c[0x24 - 0x1c];
    u8 *x24;
    u8 x28;
    u8 x29;
    u32 x2c;
    u32 x30;
    char p34[4];
    u32 x38;
    char x3c[4];
    u32 x40;
    Hd *slot(u32 &k) { k += x18; u32 q = k >> 4; k -= q * 16; return &x14[q]; }
    void Right();
};
extern "C" void FxHandle2D_play(void *);
void MenuSlider::Right()
{
    if (*x24 < x28) {
        *x24 += x29;
        if (x40) FxHandle2D_play(x3c);
    }
    if (*x24 > x28) *x24 = x28;
    u32 k = 5;
    Hd *h = slot(k);
    u32 n = *x24 * x30 / x28;
    f32 x = x4;
    f32 y = x8;
    f32 z = xc;
    x += (f32)(n / 2 + x38);
    h->pos(k, x, y, z);
    h->color(k, n << 16 | x2c);
}
