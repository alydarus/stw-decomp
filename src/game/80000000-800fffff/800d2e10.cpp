/* 800d2e10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d2e10; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d2e10, 800d3568 and 800d50e8 index 16 vertices, UV rectangles, colours and angles at +0, +0x100, +0x140 and +0x180. Array accessors follow Hd in hud_marker_block.h (800d17bc). */
//CPP
#include "match/ctx.h"

/* Places one menu entry: title text, name text and its two arrow quads (left 0xc0, right 0x40, glyph 29).
   Same class as fn_800d32cc (virtual width() at +0x28, {0, 100} text box, names[*current]).
   V4(const V3 &) leaves w unset and the whole row is copied (GC 800d2f24 and 800d3118 store unset f31 to 0x20(r1)).
   p is not const: the DOL keeps its three loads after the store of shown. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } V4(const V3 &p) { x = p.x; y = p.y; z = p.z; } void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct Vtx { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void copy(const V4 &v) { x = v.x; y = v.y; z = v.z; } };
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
struct Globals { char p[0x3ee0]; int x3ee0; };
struct Text { char p[0xc]; int xc; };
struct Menu {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual u32 width();
    V3 pos; int x10; Slot *slot; u32 idx; int title; int titleText; int *names; int nameText; u8 count; char p2d[3]; u8 *current; u8 shown;
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Globals D_8035b330;
extern Text D_80361bf8;
extern const Rc D_802f60a8[];
extern u32 sda_m7118;
int fn_80077eb8(int, int, V4 *, Size *, int *, int, int, f32, f32);
void fn_800d2e10(Menu *o, V3 *p);
}
#define GLYPHS ((Rc *)D_802f60a8)
void fn_800d2e10(Menu *o, V3 *p)
{
    Slot *s;
    u32 j, row;
    u32 cw, ch;
    o->shown = *o->current;
    o->pos.set(p->x, p->y, p->z);
    o->pos.y += 8.0f;
    V4 v;
    v.x = o->pos.x;
    v.y = o->pos.y;
    v.z = o->pos.z;
    v.x = v.x + (f32)sda_m7118;
    Size sz = { 0, 100 };
    sz.w = o->width() >> 1;
    int col = D_8035b330.x3ee0;
    o->titleText = fn_80077eb8(D_80361bf8.xc, o->title, &v, &sz, &col, 1, 2, 16.0f, 0.0f);
    v = o->pos;
    v.x = v.x + (f32)(o->width() >> 1);
    o->nameText = fn_80077eb8(D_80361bf8.xc, o->names[*o->current], &v, &sz, &col, 0, 2, 16.0f, 0.0f);

    cw = GLYPHS[29].x1 - GLYPHS[29].x0 + 1;
    ch = GLYPHS[29].y1 - GLYPHS[29].y0 + 1;
    s = o->locate(o->idx, j);
    s->setUv(j, GLYPHS[29].x0, GLYPHS[29].y0, GLYPHS[29].x1, GLYPHS[29].y1);
    v.x = v.x + (f32)(cw >> 1);
    s->pos(j).copy(v);
    s->setSize(j, cw, ch);
    s->angle(j).a = 0xc0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    j = o->idx + 1;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->setUv(j, GLYPHS[29].x0, GLYPHS[29].y0, GLYPHS[29].x1, GLYPHS[29].y1);
    cw = GLYPHS[29].x1 - GLYPHS[29].x0 + 1;
    ch = GLYPHS[29].y1 - GLYPHS[29].y0 + 1;
    v = o->pos;
    v.x = v.x + (f32)(o->width() - (cw >> 1));
    s->pos(j).copy(v);
    s->setSize(j, cw, ch);
    s->angle(j).a = 0x40;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
}
