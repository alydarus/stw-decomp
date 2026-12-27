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

/* the rectangles of the pictures on the page of the display */
extern "C" const Rc D_802f60a8[120] = {
    { 230, 12, 246, 15 }, { 20, 32, 117, 112 }, { 19, 2, 218, 18 }, { 196, 52, 216, 68 }, { 196, 32, 216, 48 },
    { 182, 20, 182, 28 }, { 252, 20, 252, 28 }, { 196, 92, 216, 108 }, { 196, 72, 216, 88 }, { 217, 70, 255, 101 },
    { 20, 32, 54, 72 }, { 224, 33, 254, 63 }, { 120, 32, 192, 112 }, { 135, 127, 175, 167 }, { 129, 193, 190, 254 },
    { 186, 20, 248, 30 }, { 241, 1, 249, 11 }, { 230, 1, 239, 11 }, { 192, 110, 255, 127 }, { 178, 20, 178, 24 },
    { 178, 25, 178, 29 }, { 75, 113, 83, 121 }, { 230, 16, 254, 17 }, { 1, 220, 78, 252 }, { 192, 192, 255, 255 },
    { 97, 225, 127, 255 }, { 144, 168, 152, 176 }, { 152, 168, 160, 176 }, { 160, 168, 168, 176 },
    { 144, 176, 160, 192 }, { 1, 65, 17, 73 }, { 1, 75, 17, 83 }, { 1, 85, 17, 93 }, { 1, 95, 17, 103 },
    { 0, 128, 62, 191 }, { 1, 193, 53, 222 }, { 207, 2, 229, 36 }, { 1, 2, 18, 35 }, { 19, 2, 42, 35 },
    { 43, 2, 64, 36 }, { 64, 3, 89, 35 }, { 90, 3, 111, 36 }, { 112, 2, 135, 36 }, { 136, 3, 159, 36 },
    { 159, 2, 182, 36 }, { 183, 2, 206, 36 }, { 230, 2, 238, 36 }, { 239, 2, 255, 37 }, { 1, 65, 27, 74 },
    { 1, 76, 27, 85 }, { 1, 87, 27, 96 }, { 1, 98, 27, 107 }, { 1, 109, 27, 118 }, { 1, 120, 27, 129 },
    { 1, 131, 27, 140 }, { 1, 142, 27, 151 }, { 1, 153, 27, 162 }, { 1, 164, 27, 173 }, { 1, 175, 27, 184 },
    { 1, 186, 27, 195 }, { 1, 197, 27, 206 }, { 1, 208, 27, 217 }, { 29, 65, 55, 71 }, { 29, 76, 55, 85 },
    { 29, 87, 55, 86 }, { 29, 98, 55, 107 }, { 29, 109, 55, 118 }, { 29, 120, 55, 129 }, { 29, 131, 55, 140 },
    { 29, 142, 55, 151 }, { 29, 153, 55, 162 }, { 29, 164, 55, 173 }, { 29, 175, 55, 184 }, { 29, 186, 55, 195 },
    { 29, 197, 55, 206 }, { 29, 208, 55, 217 }, { 194, 39, 254, 68 }, { 194, 70, 254, 99 }, { 194, 101, 254, 130 },
    { 194, 132, 254, 161 }, { 194, 163, 254, 192 }, { 194, 194, 254, 223 }, { 194, 225, 254, 254 },
    { 132, 163, 192, 192 }, { 132, 194, 192, 223 }, { 132, 225, 192, 254 }, { 88, 199, 127, 232 },
    { 144, 98, 183, 131 }, { 136, 39, 193, 96 }, { 57, 37, 95, 76 }, { 97, 37, 135, 76 }, { 57, 77, 95, 116 },
    { 97, 77, 135, 116 }, { 57, 117, 95, 156 }, { 97, 117, 135, 156 }, { 57, 157, 95, 196 }, { 64, 128, 79, 143 },
    { 64, 128, 95, 159 }, { 96, 128, 127, 159 }, { 64, 160, 95, 191 }, { 96, 160, 127, 191 }, { 64, 192, 95, 223 },
    { 96, 192, 127, 223 }, { 176, 177, 189, 190 }, { 20, 113, 36, 127 }, { 40, 113, 71, 127 },
    { 224, 192, 255, 223 }, { 192, 224, 223, 255 }, { 224, 224, 255, 255 }, { 192, 192, 223, 223 },
    { 192, 128, 233, 159 }, { 192, 224, 255, 159 }, { 192, 160, 233, 191 }, { 32, 224, 63, 255 },
    { 32, 224, 63, 255 }, { 64, 224, 95, 255 }, { 64, 224, 95, 255 }, { 160, 192, 191, 223 }, { 128, 192, 159, 223 },
    { 224, 160, 255, 191 },
};
