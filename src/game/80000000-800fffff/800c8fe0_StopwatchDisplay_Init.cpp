/* 800c8fe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopwatchDisplay_Init; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
//CPP
#include "match/ctx.h"

/* 800c8fe0: attach a HUD cell to its place in the quad stream and write its two corners (texture cell 35, grey 0x80).
   Sibling of 800bdfc8 (Xbox 0x18d8b0), 800c2530 (Xbox 0x18e760) and 800c0bfc (Xbox 0x18e2e0): same block / index split, uv and
   colour writes, here without the angle byte.
   - locate(): vertex number -> block pointer and index in the block; the DOL reads idx once and derives both from it.
   - setUv: all four uv bytes are read before the first store, then stored through one pointer: values passed as arguments.
   - GLYPHS drops const: the DOL reads all four bytes twice (0x8c..0x8f of the table, for the sizes and for the uv), the second set
     above the w and h stores: const object, non-const pointer. The siblings read it the same way.
   - Page (polish): the sprite page behind Slot::d, laid out as its accessors already read it: 16 vertices of 16 bytes, uv rects at
     +0x100, colours at +0x140, angle bytes at +0x180. Field names are those of the accessors (pos, setUv, color, angle).
     Each accessor takes the array first (C4 *p = d->color;) and indexes from it: the DOL adds the page pointer before the index and
     keeps 0x100 / 0x140 / 0x180 in the store; indexing d->color[first] directly computes the index first (+4 words, measured on 800c8fe0). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct C4 { u8 r, g, b, a; };
struct Vtx16 { f32 x, y, z; u32 w; };
struct Rc { u8 x0, y0, x1, y1; };
extern "C" const Rc D_802f60a8[];
#define GLYPHS ((Rc *)D_802f60a8)
struct Page { Vtx16 pos[16]; Rc uv[16]; C4 color[16]; u8 angle[16]; };
struct Slot {
    Page *d; u16 n; u16 first;
    C4 &color(u32 j) { C4 *p = d->color; return (&p[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *u = d->uv; Rc *q = (&u[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setGlyph(u32 j, int k) { setUv(j, GLYPHS[k].x0, GLYPHS[k].y0, GLYPHS[k].x1, GLYPHS[k].y1); }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Cell {
    Slot *slot; u32 idx; int w, h;
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" void StopwatchDisplay_Init(Cell *o, Slot **tab, int first, u32 idx)
{
    Slot *s;
    u32 j;
    o->slot = *tab + first;
    o->idx = idx;
    o->w = D_802f60a8[35].x1 - D_802f60a8[35].x0 + 1;
    o->h = D_802f60a8[35].y1 - D_802f60a8[35].y0 + 1;
    s = o->locate(o->idx, j);
    s->setGlyph(j, 35);
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    if (++j == 16) { j = 0; s++; }
    s->setGlyph(j, 35);
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
}
