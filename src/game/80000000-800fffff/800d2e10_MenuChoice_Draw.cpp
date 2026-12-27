/* 800d2e10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuChoice_Draw */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/menu_item.h"

/* Places one menu entry: title text, name text and its two arrow quads (left 0xc0, right 0x40, glyph 29).
   Same class as MenuChoice_Left (virtual width() at +0x28, {0, 100} text box, names[*current]).
   V4(const V3 &) leaves w unset and the whole row is copied (DOL stfs f31, 0x20(r1), f31 never written).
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
/* 16 quads */
struct Block { Vtx vertex[16]; Rc uv[16]; C4 colour[16]; Ang8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    Rc *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    Ang8 *angles() { return block->angle; }
    Vtx &pos(u32 j) { return (&block->vertex[first])[j]; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    Ang8 &angle(u32 j) { return (&angles()[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = (&uvs()[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Globals { char p[ENTITY_MANAGER_AT(0x3ee0)]; int x3ee0; };
struct Text { char p[0xc]; void *xc; };
struct MenuChoice : MenuItem {    /* its class table, 8031c2b8, is written with this source */
    virtual void Draw(V3 *pos);                   /* 800d2e10 */
    virtual void Hide();                          /* 800d3200 */
    virtual void Left();                          /* 800d32cc */
    virtual void Right();                         /* 800d3418 */
    virtual int IsSelectable();                   /* 800d88a4 */
    virtual void Cancel();                        /* 800d2e00 */
    V3 pos; int x10; Slot *slot; u32 idx; void *title; int titleText; void **names; int nameText; u8 count; char p2d[3]; u8 *current; u8 shown;
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Globals D_8035b330;
extern Text D_80361bf8;
extern const Rc D_802f60a8[];
extern u32 sda_m7118;
int Font_PrintText(void *, void *, V4 *, Size *, int *, int, int, f32, f32);
}
#define GLYPHS ((Rc *)D_802f60a8)
void MenuChoice::Draw(V3 *p)
{
    Slot *s;
    u32 j, row;
    u32 cw, ch;
    shown = *current;
    pos.set(p->x, p->y, p->z);
    pos.y += 8.0f;
    V4 v;
    v.x = pos.x;
    v.y = pos.y;
    v.z = pos.z;
    v.x = v.x + (f32)sda_m7118;
    Size sz = { 0, 100 };
    sz.w = GetWidth() >> 1;
    int col = D_8035b330.x3ee0;
    titleText = Font_PrintText(D_80361bf8.xc, title, &v, &sz, &col, 1, 2, 16.0f, 0.0f);
    v = pos;
    v.x = v.x + (f32)(GetWidth() >> 1);
    nameText = Font_PrintText(D_80361bf8.xc, names[*current], &v, &sz, &col, 0, 2, 16.0f, 0.0f);

    cw = GLYPHS[29].x1 - GLYPHS[29].x0 + 1;
    ch = GLYPHS[29].y1 - GLYPHS[29].y0 + 1;
    s = locate(idx, j);
    s->setUv(j, GLYPHS[29].x0, GLYPHS[29].y0, GLYPHS[29].x1, GLYPHS[29].y1);
    v.x = v.x + (f32)(cw >> 1);
    s->pos(j).copy(v);
    s->setSize(j, cw, ch);
    s->angle(j).a = 0xc0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);

    j = idx + 1;
    row = j / 16;
    j -= row * 16;
    s = block(row);
    s->setUv(j, GLYPHS[29].x0, GLYPHS[29].y0, GLYPHS[29].x1, GLYPHS[29].y1);
    cw = GLYPHS[29].x1 - GLYPHS[29].x0 + 1;
    ch = GLYPHS[29].y1 - GLYPHS[29].y0 + 1;
    v = pos;
    v.x = v.x + (f32)(GetWidth() - (cw >> 1));
    s->pos(j).copy(v);
    s->setSize(j, cw, ch);
    s->angle(j).a = 0x40;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
}
