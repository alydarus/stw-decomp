/* 800c2718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerBars_InitGlows; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
//CPP
#include "match/ctx.h"

/* 800c2718: sets up a row of three glow pairs (glyph 88, colour 0x40, random angle) in the quad stream.
   Xbox twin: default.xbe 0x18e8a0, same statements in the same order (x, y + 4, index in the block, block, width, loop).
   - find() is the vertex locator of the exact siblings 800c3b40 and 800c52c4, called with vertex 0 as there (800c52c4).
   - setUv, setGlyph, Ang8 and GLYPHS (table read again through a non-const pointer) as in the exact sibling 800c2530.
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
    void setAngle(u32 j, u8 a) { angle(j).a = a; }
    Ang8 &angle(u32 j) { Ang8 *p = d->angle; return (&p[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *u = d->uv; Rc *q = (&u[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setGlyph(u32 j, int k) { setUv(j, GLYPHS[k].x0, GLYPHS[k].y0, GLYPHS[k].x1, GLYPHS[k].y1); }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos { s16 x, y; };
extern "C" u32 sda_m662c;
extern "C" f32 sda_m7528;
extern "C" int Random_up_to(u32 *seed, int n);
struct Row {
    char p0[8]; Slot *slot; u32 idx; char p10[0x10]; int w; Pos pos; char p28[4]; f32 step; f32 t;
    /* block and slot of vertex i of this row */
    Slot *find(u32 i, u32 &k) { i += idx; k = i - (i >> 4) * 16; return &slot[i >> 4]; }
};
extern "C" void PowerBars_InitGlows(Row *o, Slot **tab, int first, u32 idx)
{
    Slot *s;
    u8 i;
    u32 j;
    f32 x, y, z;
    o->slot = *tab + first;
    o->idx = idx;
    x = (f32)o->pos.x;
    y = (f32)(o->pos.y + 4);
    z = 0.0f;
    s = o->find(0, j);
    o->w = D_802f60a8[88].x1 - D_802f60a8[88].x0 + 1;
    for (i = 0; i < 3; i++) {
        s->setGlyph(j, 88);
        s->setAngle(j, Random_up_to(&sda_m662c, 0xff));
        s->pos(j).set(x, y, z);
        s->setColor(j, 0x40, 0x40, 0x40, 0x40);
        if (++j == 16) { j = 0; s++; }
        s->setGlyph(j, 88);
        s->setAngle(j, Random_up_to(&sda_m662c, 0xff));
        s->pos(j).set(x, y, z);
        s->setColor(j, 0x40, 0x40, 0x40, 0x40);
        if (++j == 16) { j = 0; s++; }
        x += o->step;
    }
    o->t = sda_m7528;
}
