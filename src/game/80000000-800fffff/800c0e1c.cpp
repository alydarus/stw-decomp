/* 800c0e1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c0e1c */
//CPP
#include "match/ctx.h"

/* 800c0e1c: lays out a HUD bar in the sprite pages from glyph cells 1 to 4: left cap (vertex 5), middle stretched to the bar length
   (vertex 0), right cap (vertex 1) and the part over it (vertex 4); then limits the shown value to the length.
   Xbox twin: default.xbe 0x187dc0, same statements in the same order.
   - Slot with pos / color / angle / setUv / setSize / setColor: as in the exact siblings 800c2530, 800c2718, 800c12ec and 800c31d0.
   - at() is the locator slot(u32 &k) of the exact siblings 800c6618, 800c7c9c, 800c9c1c, 800d2cdc and 800d3200, used for all four vertices.
   - width() / height() are members of the rectangle in the exact sibling 800bfcec, iround() is that of the exact 800c12ec.
   - GLYPHS, the table read through a non-const pointer, is that of the exact 800bdfc8, 800c0bfc, 800c2530 and 800c2718. The DOL shows its
     effect: both y bytes of cell 2 are loaded twice, for the height at 800c0f58 / 800c0f60 and, after the stores to the bar, again for
     setUv at 800c1000 / 800c1010 (a const pointer merges the two pairs). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; int width() const { return x1 - x0 + 1; } int height() const { return y1 - y0 + 1; } };
struct Ang8 { u8 a; };
extern "C" const Rc D_802f60a8[];
#define GLYPHS ((Rc *)D_802f60a8)
static inline int iround(f32 v) { if (v >= 0.0f) return (int)(0.5f + v); return (int)(v - 0.5f); }
struct Slot {
    u8 *d; u16 n; u16 first;
    V4 &pos(u32 j) { return (&((V4 *)d)[first])[j]; }
    C4 &color(u32 j) { return (&((C4 *)(d + 0x140))[first])[j]; }
    Ang8 &angle(u32 j) { return (&((Ang8 *)(d + 0x180))[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = (&((Rc *)(d + 0x100))[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
/* a HUD bar: left cap, middle stretched to len, right cap and its second half */
struct Bar {
    Slot *slot; u32 idx; f32 shown; f32 xc; f32 len; u32 h; u32 x18; s16 x, y; f32 x20; f32 scale;
    /* k: vertex of this bar on entry, index in the block on return */
    Slot *at(u32 &k) { k += idx; u32 q = k >> 4; k -= q * 16; return &slot[q]; }
};
extern "C" void fn_800c0e1c(Bar *o, u32 w)
{
    Slot *s;
    u32 j;
    u32 len, cw, ch, cw3, ch3;
    f32 x, y;
    Rc *r;
    o->len = (f32)w * o->scale;
    len = iround(o->len) - 7;

    r = &GLYPHS[1];
    cw = r->width();
    ch = r->height();
    x = (f32)(o->x + (cw >> 1));
    y = (f32)(o->y + (ch >> 1));
    j = 5; s = o->at(j);
    s->setUv(j, r->x0, r->y0, r->x1, r->y1);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, cw, ch);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    r = &GLYPHS[2];
    o->h = r->height();
    o->x += cw - 16;
    o->y += (o->h >> 1) + 11;
    x = (f32)(o->x + (len >> 1));
    y = (f32)o->y;
    j = 0; s = o->at(j);
    s->setUv(j, r->x0, r->y0, r->x1, r->y1);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, len, o->h);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    r = &GLYPHS[3];
    cw3 = r->width();
    ch3 = r->height();
    x = (f32)(o->x + len + (cw3 >> 1));
    j = 1; s = o->at(j);
    s->setUv(j, r->x0, r->y0, r->x1, r->y1);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, cw3, ch3);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    r = &GLYPHS[4];
    j = 4; s = o->at(j);
    s->setUv(j, r->x0, r->y0, r->x1, r->y1);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, cw3, ch3);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    if (o->shown > o->len) o->shown = o->len;
}
