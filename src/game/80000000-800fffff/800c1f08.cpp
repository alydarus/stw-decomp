/* 800c1f08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c1f08 */
/* Small gauge of the screen, same work as the one of 800ca01c: shown moves by step to target (800c2154), flash fades; 800c17d0 sets
 * the sizes from the texel rectangles. */
//CPP
#include "match/ctx.h"

/* Sets up a two-part bar: colours the fourth quad, scales the three values so that the full value is half the screen width,
   then places the label glyph 0x4c + kind left of the anchor (label = one quad of another slot block). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vtx { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
/* 16 quads */
struct Block { Vtx vertex[16]; Rc uv[16]; C4 colour[16]; u8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    Rc *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    Vtx &pos(u32 j) { return (&block->vertex[first])[j]; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = (&uvs()[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Globals { char p[0xc]; s16 xc; };
/* one quad of a slot block */
struct Sprite {
    Slot *slot; u32 j;
    void setUv(u8 x0, u8 y0, u8 x1, u8 y1) { slot->setUv(j, x0, y0, x1, y1); }
    void setPos(f32 x, f32 y, f32 z) { slot->pos(j).set(x, y, z); }
    void setSize(u32 w, u32 h) { slot->setSize(j, w, h); }
};
struct Gauge {
    Slot *slot; u32 idx; Sprite label;
    f32 full, shown, target; char p1c[0x1a]; s16 y; f32 step; f32 scale; u8 active; u8 flash;
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Globals D_8038d1b4;
extern const Rc D_802f60a8[];
extern u16 sda_m7ff4;
void fn_800c1c0c(Gauge *);
void fn_800c1f08(Gauge *o, u8 kind, u32 full, u32 b, u32 d);
}
void fn_800c1f08(Gauge *o, u8 kind, u32 full, u32 b, u32 d)
{
    Slot *s;
    u32 j, row;
    o->active = 1;
    o->flash = 0x78;
    j = o->idx + 3;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->setColor(j, 0xf8, 0xf0, 0xf0, 0x80);
    o->scale = (f32)sda_m7ff4 / 2.0f / (f32)full;
    o->full = (f32)full * o->scale;
    o->shown = (f32)b * o->scale;
    o->target = (f32)d * o->scale;
    o->step = (o->target - o->shown) / 60.0f;
    fn_800c1c0c(o);
    const Rc &r = D_802f60a8[kind + 0x4c];
    u32 cw = r.x1 - r.x0 + 1;
    u32 ch = r.y1 - r.y0 + 1;
    f32 y = (f32)(u32)(o->y - ((ch + 1) >> 1));
    f32 x = (f32)(u32)(D_8038d1b4.xc - (cw >> 1) - 15);
    o->label.setUv(r.x0, r.y0, r.x1, r.y1);
    o->label.setPos(x, y, 0.0f);
    o->label.setSize(cw, ch);
}
