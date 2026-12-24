/* 800c9c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Layout__9HealthBarFv */
//CPP
#include "match/ctx.h"

// Meter widget: place the bar, the two caps and the icon next to it.
// The halves are written as a division: the DOL multiplies value by 0.5 in that operand order (800c9d54, 800c9ea4).
#include "match/ctx.h"
typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;
struct C4 { u8 r, g, b, a; };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = (w << 16) | h; }
};
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
#define NEXT if (++k == 16) { k = 0; h++; }
struct HealthBar {
    Hd *x0; u32 x4; Hd *x8; u32 xc; f32 x10; char p14[8]; u32 x1c, x20, x24, x28, x2c; char p30[8]; s16 x38, x3a;
    Hd *slot(u32 &k) { k += x4; u32 q = k >> 4; k -= q * 16; return &x0[q]; }
    void Layout();
};
extern "C" void Hide__9ListEntryFv(HealthBar *);
void HealthBar::Layout() {
    u32 w2;
    u32 w = rnd(x10) - 3;
    w2 = rnd(x10);
    x38 -= x20 - 0x21;
    x3a += x2c >> 1;
    u32 k;
    Hd *h;
    f32 x, y;
    y = x3a;
    k = 0; h = slot(k);
    h->pos(k, x38 - w / 2.0f, y);
    h->size(k, w, x2c);
    x = x38 - (w2 >> 1);
    NEXT
    h->pos(k, x, y);
    h->size(k, w2, x1c);
    x = x20 / 2.0f + (x38 - 33.5f); y = x3a - 4.5f;
    k = 4; h = slot(k);
    h->pos(k, x, y);
    h->size(k, x20, x24);
    x = 1.0f + (x38 - w - (x28 >> 1)); y = x3a;
    NEXT
    h->pos(k, x, y);
    h->size(k, x28, x2c);
    x8->pos(xc, 14.0f + x38, x3a - 2.5f);
    x38++;
    Hide__9ListEntryFv(this);
}
