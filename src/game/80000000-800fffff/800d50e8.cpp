/* 800d50e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d50e8 */
//CPP
#include "match/ctx.h"

/* Draws the compass arrows: glyph 105 four times round the anchor table (up, down, right, left), turned by 0, 0x80, 0xc0 and 0x40,
   then takes the needle position from the second table. The first arrow reads the glyph through the const table, the other three
   through the writable view (DOL: bytes 0x1a4-0x1a7 loaded at words 6-30 and again at 91-97, then kept for the last three). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct Vtx { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void copy(const V3 &v) { x = v.x; y = v.y; z = v.z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
struct Ang8 { u8 a; };
struct Slot {
    u8 *d; u16 n; u16 first;
    Vtx &pos(u32 j) { return (&((Vtx *)d)[first])[j]; }
    C4 &color(u32 j) { return (&((C4 *)(d + 0x140))[first])[j]; }
    Ang8 &angle(u32 j) { return (&((Ang8 *)(d + 0x180))[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = (&((Rc *)(d + 0x100))[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos2 { s16 x, y; };
struct Compass {
    void *vt; Slot *slot; u32 idx; char p0c[0x22]; s16 x, y;
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Pos2 D_8038d1b4[];
extern Pos2 D_803a7ed0[];
extern const Rc D_802f60a8[];
void fn_800d50e8(Compass *o);
}
#define GLYPHS ((Rc *)D_802f60a8)
void fn_800d50e8(Compass *o)
{
    Slot *s;
    u32 cw, ch;
    u32 j, row;
    V3 v;
    s = o->locate(o->idx, j);
    const Rc *q = &D_802f60a8[105];
    cw = q->x1 - q->x0 + 1;
    ch = q->y1 - q->y0 + 1;
    s->setUv(j, q->x0, q->y0, q->x1, q->y1);
    v.set((f32)D_8038d1b4[5].x, (f32)(D_8038d1b4[5].y + ch), 0.0f);
    s->setSize(j, cw, ch);
    s->pos(j).copy(v);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    j = o->idx + 1;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    Rc *p = GLYPHS + 105;
    s->setUv(j, p->x0, p->y0, p->x1, p->y1);
    v.set((f32)D_8038d1b4[6].x, (f32)(D_8038d1b4[6].y - ch), 0.0f);
    s->setSize(j, cw, ch);
    s->pos(j).copy(v);
    s->angle(j).a = 0x80;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    j = o->idx + 2;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->setUv(j, p->x0, p->y0, p->x1, p->y1);
    v.set((f32)(D_8038d1b4[8].x + ch), (f32)D_8038d1b4[8].y, 0.0f);
    s->setSize(j, cw, ch);
    s->pos(j).copy(v);
    s->angle(j).a = 0xc0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    j = o->idx + 3;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->setUv(j, p->x0, p->y0, p->x1, p->y1);
    v.set((f32)(D_8038d1b4[7].x - ch), (f32)D_8038d1b4[7].y, 0.0f);
    s->setSize(j, cw, ch);
    s->pos(j).copy(v);
    s->angle(j).a = 0x40;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    o->x = D_803a7ed0[9].x;
    o->y = D_803a7ed0[9].y;
}
