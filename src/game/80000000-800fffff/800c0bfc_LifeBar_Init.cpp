/* 800c0bfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LifeBar_Init */
//CPP
#include "match/ctx.h"

/* 800c0bfc: set up a HUD bar (position, width scale) and write its two end corners into the quad stream.
   Xbox twin: default.xbe 0x18e2e0 (same 0.50125 scale, then uv fc 14 fc 1c, angle 0, colours 16 43 00 80 and 2d 85 00 80).
   - row = n / 16, j -= row * 16, slot + row: one row value is used for both (Xbox 0x18e36c shr 4 into edx, 0x18e36f copied,
     0x18e378 neg / 0x18e37a shl 4 / add). Same order as in the sibling 800d2194.
   - setUv: all four uv bytes are read before the first store, then stored through one pointer: values passed as arguments.
   - Ang8 is a one-byte struct: the DOL keeps 0x180 in the stb, as 0x100 and 0x140 for the uv and colour entries. The name is ours.
   - GLYPHS drops const: the DOL reads y0 and y1 twice (0x19 and 0x1b of the table, for the height and for the uv) but moves the
     second pair above the thick store: const object, non-const pointer. Siblings 800c17d0 and 800d2194 read it the same way. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
struct Ang8 { u8 a; };
extern "C" const Rc D_802f60a8[];
#define GLYPHS ((Rc *)D_802f60a8)
/* 16 quads */
struct Block { f32 vertex[16][4]; Rc uv[16]; C4 colour[16]; Ang8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    Rc *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    Ang8 *angles() { return block->angle; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    Ang8 &angle(u32 j) { return (&angles()[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = (&uvs()[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
    void corner(u32 j, u8 r, u8 g)
    {
        setUv(j, GLYPHS[6].x0, GLYPHS[6].y0, GLYPHS[6].x1, GLYPHS[6].y1);
        angle(j).a = 0;
        setColor(j, r, g, 0, 0x80);
    }
};
struct Pos { s16 x, y; };
struct Bar {
    Slot *slot; u32 idx; f32 x8; f32 xc; char p10[8]; u32 thick; s16 x, y; f32 step; f32 scale; u8 x28; u8 blink;
    Slot *block(u32 row) { return &slot[row]; }
};
extern "C" {
extern Pos D_8038d1b4[];
void LifeBar_Layout(Bar *, void *);
void LifeBar_Init(Bar *o, Slot **tab, int first, u32 idx, u32 w, void *q);
}
void LifeBar_Init(Bar *o, Slot **tab, int first, u32 idx, u32 w, void *q)
{
    o->slot = *tab + first;
    o->idx = idx;
    o->x = D_8038d1b4[0].x;
    o->y = D_8038d1b4[0].y;
    o->y = (f32)o->y - 3.0f;
    o->blink = 0;
    o->scale = 0.5012531280517578f;
    f32 v = (f32)w * o->scale;
    o->x8 = v;
    o->xc = v;
    o->step = 0.0f;
    LifeBar_Layout(o, q);
    o->thick = D_802f60a8[6].y1 - D_802f60a8[6].y0 + 1;

    Slot *s;
    u32 row;
    u32 j = o->idx + 2;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->corner(j, 0x16, 0x43);
    if (++j == 16) { j = 0; s++; }
    s->corner(j, 0x2d, 0x85);
}
