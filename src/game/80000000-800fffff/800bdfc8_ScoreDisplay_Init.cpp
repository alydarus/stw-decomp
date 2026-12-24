/* 800bdfc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_Init */
/* Field names: names of match/score_display.h */
//CPP
#include "match/ctx.h"

/* 800bdfc8: set up a HUD widget (state cleared, position) and write its first two corners (texture cell 22) into the quad stream.
   Xbox twin: default.xbe 0x18d8b0, same statements in the same order (index in the block before the block pointer, sizes 200 and
   2 stored between the uv bytes and the angle byte, grey 0x80 colour).
   - setUv: all four uv bytes are read before the first store, then stored through one pointer: values passed as arguments.
   - Ang8 is a one-byte struct: the DOL keeps 0x180 in the stb, as 0x100 and 0x140 for the uv and colour entries. The name is ours.
   - GLYPHS drops const: the DOL reads y0 and y1 twice (0x59 and 0x5b of the table, for the height and for the uv), both above the
     stores: const object, non-const pointer. Siblings 800c0bfc, 800c17d0 and 800d2194 read it the same way. */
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
    void setGlyph(u32 j, int k) { setUv(j, GLYPHS[k].x0, GLYPHS[k].y0, GLYPHS[k].x1, GLYPHS[k].y1); }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos { s16 x, y; };
struct Widget {
    Slot *slot; u32 idx; char p8[8]; Pos pos; int award_text, label_text; char p1c[0x10]; u8 state, count_state, may_close, p2f; char p30[4]; int label;
    char p38[4]; int total_shown, to_add, gain; char p48[4]; int total_frames_left, w, h; char p58[8]; u8 pending; char p61[0x17]; int old_count; char p7c[0x20];
    int points_text, total_text, gain_text; char pa8[0x24]; bool show_total;
    Slot *block(u32 row) { return &slot[row]; }
};
extern "C" {
extern int sda_m7010;
extern Pos D_8038d1b4[];
void ScoreDisplay_Init(Widget *o, Slot **tab, int first, u32 idx);
}
void ScoreDisplay_Init(Widget *o, Slot **tab, int first, u32 idx)
{
    Slot *s;
    u32 j;
    o->slot = *tab + first;
    o->idx = idx;
    o->award_text = -1; o->label_text = -1; o->points_text = -1; o->total_text = -1; o->gain_text = -1;
    o->may_close = 0; o->state = 0; o->label = 0; o->count_state = 0; o->pending = 0; o->old_count = 0; o->total_shown = 0; o->to_add = 0; o->total_frames_left = 0; o->gain = 0;
    o->show_total = sda_m7010 == 3;
    o->pos.x = D_8038d1b4[0].x;
    o->pos.y = D_8038d1b4[0].y;
    o->pos.y += 120.0f;

    j = o->idx - (o->idx / 16) * 16;
    s = o->block(o->idx / 16);
    s->setGlyph(j, 22);
    o->w = 200;
    o->h = D_802f60a8[22].y1 - D_802f60a8[22].y0 + 1;
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    if (++j == 16) { j = 0; s++; }
    s->setGlyph(j, 22);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
}
