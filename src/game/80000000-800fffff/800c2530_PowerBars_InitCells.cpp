/* 800c2530 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerBars_InitCells; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
//CPP
#include "match/ctx.h"

/* 800c2530: set up a row of three HUD cells (two corners each, texture cell 87) in the quad stream.
   Xbox twin: default.xbe 0x18e760, same statements in the same order (x and y converted before the loop, index in the block before
   the block pointer, then the two sizes).
   - setUv: all four uv bytes are read before the first store, then stored through one pointer: values passed as arguments.
   - Ang8 is a one-byte struct: the DOL keeps 0x180 in the stb, as 0x100 and 0x140 for the uv and colour entries. The name is ours.
   - GLYPHS drops const: the DOL reads all four bytes twice (0x15c..0x15f of the table, for the sizes and for the uv) and moves the
     second set out of the loop: const object, non-const pointer. Siblings 800c0bfc, 800c17d0 and 800d2194 read it the same way.
   - Page (polish): the sprite page behind Slot::d, laid out as its accessors already read it: 16 vertices of 16 bytes, uv rects at
     +0x100, colours at +0x140, angle bytes at +0x180. Field names are those of the accessors (pos, setUv, color, angle).
     Each accessor takes the array first (C4 *p = d->color;) and indexes from it: the DOL adds the page pointer before the index and
     keeps 0x100 / 0x140 / 0x180 in the store; indexing d->color[first] directly computes the index first (+4 words, measured on 800c8fe0). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { f32 x, y, z; u32 w; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
struct Ang8 { u8 a; };
extern "C" const Rc D_802f60a8[];
#define GLYPHS ((Rc *)D_802f60a8)
struct Page { V4 pos[16]; Rc uv[16]; C4 color[16]; Ang8 angle[16]; };
struct Slot {
    Page *d; u16 n; u16 first;
    V4 &pos(u32 j) { V4 *p = d->pos; return (&p[first])[j]; }
    C4 &color(u32 j) { C4 *p = d->color; return (&p[first])[j]; }
    Ang8 &angle(u32 j) { Ang8 *p = d->angle; return (&p[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *u = d->uv; Rc *q = (&u[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setGlyph(u32 j, int k) { setUv(j, GLYPHS[k].x0, GLYPHS[k].y0, GLYPHS[k].x1, GLYPHS[k].y1); }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos { s16 x, y; };
struct Row {
    Slot *slot; u32 idx; char p8[0x10]; int w, h; char p20[4]; Pos pos; char p28[4]; f32 step;
    Slot *block(u32 row) { return &slot[row]; }
};
extern "C" void PowerBars_InitCells(Row *o, Slot **tab, int first, u32 idx, const Pos *p, f32 step)
{
    u8 i;
    Slot *s;
    u32 j;
    f32 x, y, z;
    o->pos = *p;
    o->step = step;
    o->slot = *tab + first;
    o->idx = idx;
    x = (f32)o->pos.x;
    y = (f32)o->pos.y;
    z = 0.0f;
    j = o->idx - (o->idx / 16) * 16;
    s = o->block(o->idx / 16);
    o->w = D_802f60a8[87].x1 - D_802f60a8[87].x0 + 1;
    o->h = D_802f60a8[87].y1 - D_802f60a8[87].y0 + 1;
    for (i = 0; i < 3; i++) {
        s->setGlyph(j, 87);
        s->angle(j).a = 0;
        s->pos(j).set(x, y, z);
        s->setColor(j, 0x80, 0x80, 0x80, 0x80);
        if (++j == 16) { j = 0; s++; }
        s->angle(j).a = 0;
        s->setColor(j, 0x80, 0x80, 0x80, 0x80);
        if (++j == 16) { j = 0; s++; }
        x += o->step;
    }
}
