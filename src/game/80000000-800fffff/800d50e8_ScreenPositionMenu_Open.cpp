/* 800d50e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScreenPositionMenu_Open; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 800d2e10, 800d3568 and 800d50e8 index 16 vertices, UV rectangles, colours and angles at +0, +0x100, +0x140 and +0x180. Array accessors follow Hd in hud_marker_block.h (800d17bc). */
//CPP
#include "match/ctx.h"
struct Menu {    /* class table 8031c26c */
    virtual void Open();
    virtual void Update();
    virtual void Close();
};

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
class ScreenPositionMenu : public Menu {    /* its class table, 8031c258, is written with this source */
public:
    virtual void Open();                         /* 800d50e8 */
    virtual void Update();                       /* 800d5518 */
    virtual void Close();                        /* 800d5cf0 */
    Slot *slot; u32 idx; char p0c[0x22]; s16 x, y;
    Slot *block(u32 row) { return &slot[row]; }
    Slot *locate(u32 n, u32 &j) { j = n - (n / 16) * 16; return &slot[n / 16]; }
};
extern "C" {
extern Pos2 D_8038d1b4[];
extern Pos2 D_803a7ed0[];
extern const Rc D_802f60a8[];
}
#define GLYPHS ((Rc *)D_802f60a8)
void ScreenPositionMenu::Open() {
    Slot *arrow;
    u32 width, height;
    u32 sprite, row;
    V3 place;
    arrow = locate(idx, sprite);
    const Rc *glyph = &D_802f60a8[105];
    width = glyph->x1 - glyph->x0 + 1;
    height = glyph->y1 - glyph->y0 + 1;
    arrow->setUv(sprite, glyph->x0, glyph->y0, glyph->x1, glyph->y1);
    place.set((f32)D_8038d1b4[5].x, (f32)(D_8038d1b4[5].y + height), 0.0f);
    arrow->setSize(sprite, width, height);
    arrow->pos(sprite).copy(place);
    arrow->angle(sprite).a = 0;
    arrow->setColor(sprite, 0x80, 0x80, 0x80, 0x80);
    sprite = idx + 1;
    row = sprite / 16;
    sprite -= row * 16;
    arrow = block(row);
    Rc *sameGlyph = GLYPHS + 105;
    arrow->setUv(sprite, sameGlyph->x0, sameGlyph->y0, sameGlyph->x1, sameGlyph->y1);
    place.set((f32)D_8038d1b4[6].x, (f32)(D_8038d1b4[6].y - height), 0.0f);
    arrow->setSize(sprite, width, height);
    arrow->pos(sprite).copy(place);
    arrow->angle(sprite).a = 0x80;
    arrow->setColor(sprite, 0x80, 0x80, 0x80, 0x80);
    sprite = idx + 2;
    row = sprite / 16;
    sprite -= row * 16;
    arrow = block(row);
    arrow->setUv(sprite, sameGlyph->x0, sameGlyph->y0, sameGlyph->x1, sameGlyph->y1);
    place.set((f32)(D_8038d1b4[8].x + height), (f32)D_8038d1b4[8].y, 0.0f);
    arrow->setSize(sprite, width, height);
    arrow->pos(sprite).copy(place);
    arrow->angle(sprite).a = 0xc0;
    arrow->setColor(sprite, 0x80, 0x80, 0x80, 0x80);
    sprite = idx + 3;
    row = sprite / 16;
    sprite -= row * 16;
    arrow = block(row);
    arrow->setUv(sprite, sameGlyph->x0, sameGlyph->y0, sameGlyph->x1, sameGlyph->y1);
    place.set((f32)(D_8038d1b4[7].x - height), (f32)D_8038d1b4[7].y, 0.0f);
    arrow->setSize(sprite, width, height);
    arrow->pos(sprite).copy(place);
    arrow->angle(sprite).a = 0x40;
    arrow->setColor(sprite, 0x80, 0x80, 0x80, 0x80);
    x = D_803a7ed0[9].x;
    y = D_803a7ed0[9].y;
}
