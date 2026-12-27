/* 800d3568 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScrollBox_Draw; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d2e10, 800d3568 and 800d50e8 index 16 vertices, UV rectangles, colours and angles at +0, +0x100, +0x140 and +0x180. Array accessors follow Hd in hud_marker_block.h (800d17bc). */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"

/* Draws the visible items of a scrolling list from the first one until the list height is used up (remembers the last),
   then the scroll arrows (glyph 105): up when something is above, down (top and bottom of the glyph swapped) when something is below. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } V4(const V3 &p) { x = p.x; y = p.y; z = p.z; } void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct Vtx { f32 x, y, z; u32 size; void copy(const V4 &v) { x = v.x; y = v.y; z = v.z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
struct Ang8 { u8 a; };
struct Size { u32 w; int h; };
struct Blk {
    Vtx vertices[16];
    Rc uv[16];
    C4 colors[16];
    Ang8 angles[16];
};
struct Slot {
    Blk *d;
    u16 n, first;

    Rc *rectangles() { return d->uv; }
    C4 *colors() { return d->colors; }
    Ang8 *angles() { return d->angles; }
    Vtx &pos(u32 j) { return (&d->vertices[first])[j]; }
    C4 &color(u32 j) { return (&colors()[first])[j]; }
    Ang8 &angle(u32 j) { return (&angles()[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) {
        Rc *q = (&rectangles()[first]) + j;
        q->x0 = x0;
        q->y0 = y0;
        q->x1 = x1;
        q->y1 = y1;
    }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos2 { s16 x, y; };
struct Item {
    virtual void draw(V4 *p); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual u32 height();
};
struct ScrollBoxData {
    char p0[0x14]; Slot *slot; u32 idx; u32 height; u8 count; char p21[3]; Item **items; char p28[4]; u8 first; u8 last; char p2e[2]; V4 pos;
    V4 getPos() { return pos; }
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Pos2 D_8038d1b4[];
extern const Rc D_802f60a8[];
void Draw__13MenuScrollBoxFP2V3(ScrollBoxData *o, V4 *p);
}
#define GLYPHS ((Rc *)D_802f60a8)
struct MenuScrollBox : MenuItem {    /* its class table, 8031c280, is written with this source */
    virtual void Draw(V3 *pos);                   /* 800d3568 */
    virtual void Hide();                          /* 800d3948 */
    virtual int CanLeaveUp();                     /* 800d3a44 */
    virtual int CanLeaveDown();                   /* 800d3ab8 */
    virtual int IsSelectable();                   /* 800d3b30 */
    virtual unsigned int GetHeight();             /* 800d889c */
    virtual unsigned int GetMarkerOffset();       /* 800d3ba8 */
};
void MenuScrollBox::Draw(V3 *p_) {
    ScrollBoxData *o = (ScrollBoxData *)this;
    V4 *p = (V4 *)p_;
    Slot *s;
    u32 cw, ch;
    u32 j;
    u32 row;
    u32 h = 0;
    o->pos = *p;
    V4 v = o->getPos();
    u8 i;
    for (i = o->first; i < o->count; i++) {
        h += o->items[i]->height();
        if (h > o->height) break;
        o->items[i]->draw(&v);
        v.y += (f32)o->items[i]->height();
    }
    o->last = i;

    cw = GLYPHS[105].x1 - GLYPHS[105].x0 + 1;
    ch = GLYPHS[105].y1 - GLYPHS[105].y0 + 1;
    if (o->first != 0) {
        s = o->locate(o->idx, j);
        s->setUv(j, GLYPHS[105].x0, GLYPHS[105].y0, GLYPHS[105].x1, GLYPHS[105].y1);
        v.set((f32)D_8038d1b4[5].x, o->pos.y - (f32)(ch >> 1), 0.0f);
        s->setSize(j, cw, ch);
        s->pos(j).copy(v);
        s->angle(j).a = 0;
        s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    }
    if (o->last != o->count) {
        j = o->idx + 1;
        row = j / 16;
        j -= row * 16;
        s = o->block(row);
        s->setUv(j, GLYPHS[105].x0, GLYPHS[105].y1, GLYPHS[105].x1, GLYPHS[105].y0);
        v.set((f32)D_8038d1b4[6].x, (f32)(ch >> 1) + (o->pos.y + (f32)o->height), 0.0f);
        s->setSize(j, cw, ch);
        s->pos(j).copy(v);
        s->angle(j).a = 0;
        s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    }
}
