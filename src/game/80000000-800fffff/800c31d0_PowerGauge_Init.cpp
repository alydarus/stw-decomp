/* 800c31d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerGauge_Init */
/* Field names: threshold, level: PowerState_get_meter_threshold and PowerState_get_meter; full_level: four thirds of the threshold */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* 800c31d0: lays out a HUD bar in the sprite pages: the two end caps, the four copies of the middle piece, the marker and its two glow
   sprites, then the marker's radius and the shown level. Caller: 800bd888. Xbox twin: default.xbe 0x18f0b0, same statements in the same
   order (both positions are converted before the vertex is looked up).
   - Slot with pos / color / angle / setUv / setSize / setColor and GLYPHS (the table read through a non-const pointer): as in the exact
     siblings 800c2530, 800c2718, 800c12ec, 800c1f08.
   - at() is the locator slot(u32 &k) of the exact siblings 800c6618, 800c7c9c, 800c9c1c, 800d2cdc, 800d3200 (k holds the vertex on entry and
     the index in the block on return). Used for vertices 0, 1, 2 and 5.
   - grey area: for vertex 6 the same three steps stand in place, like AT(N) next to find() in the exact 800c3b40 and 800c52c4. The GC code
     tells them apart: the compiler cuts a long block after about 100 raw instructions, and with at() the cut falls before the angle store of
     vertex 6, so its li 0 is no longer lifted to 800c35c8. The Xbox build looks the same for both.
   - My_sqrtf is the MSL sqrtf with one exit. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct OwnV4 { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; };
struct Ang8 { u8 a; };
extern "C" const Rc D_802f60a8[];
#define GLYPHS ((Rc *)D_802f60a8)
/* 16 quads */
struct Block { OwnV4 vertex[16]; Rc uv[16]; C4 colour[16]; Ang8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    Rc *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    Ang8 *angles() { return block->angle; }
    OwnV4 &pos(u32 j) { return (&block->vertex[first])[j]; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    Ang8 &angle(u32 j) { return (&angles()[first])[j]; }
    void setUv(u32 j, int x0, int y0, int x1, int y1) { Rc *q = (&uvs()[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setUv(u32 j, const Rc &c) { setUv(j, c.x0, c.y0, c.x1, c.y1); }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos { s16 x, y; };
extern "C" {
extern Pos D_8038d1b4[];
extern Character *sda_m7708;
extern f32 sda_m7528;
int PowerState_get_meter_threshold(void *);
int PowerState_get_meter(void *);
}
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
struct Row {
    Slot *slot; u32 idx; char p8[8]; Pos pos; u32 piece_width; f32 radius; u32 full_level, threshold, level; f32 step_time; u32 glow_width; u8 glow, glow_size, flash;
    /* block of vertex k of this row; k becomes the index in that block */
    Slot *at(u32 &k) { k += idx; u32 q = k >> 4; k -= q * 16; return &slot[q]; }
};
extern "C" void PowerGauge_Init(Row *o, Slot **tab, int first, u32 idx);
#define NEXT if (++j == 16) { j = 0; s++; }
void PowerGauge_Init(Row *o, Slot **tab, int first, u32 idx)
{
    Slot *s;
    u32 j, q;
    Rc *c;
    u32 w, h;
    f32 x, y;
    o->slot = *tab + first;
    o->idx = idx;
    o->pos = D_8038d1b4[0];
    o->pos.y = (f32)o->pos.y - 3.0f;
    c = &GLYPHS[12];
    w = c->x1 - c->x0 + 1;
    h = c->y1 - c->y0 + 1;
    x = (f32)(o->pos.x + (w >> 1) - 4);
    y = (f32)(o->pos.y + (h >> 1));
    j = 5;
    s = o->at(j);
    s->setUv(j, *c);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, w, h);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    c = &GLYPHS[10];
    u32 w2 = c->x1 - c->x0 + 1;
    u32 h2 = c->y1 - c->y0 + 1;
    x = (f32)(o->pos.x + (w2 >> 1));
    y = (f32)(o->pos.y + (h2 >> 1));
    j = 1;
    s = o->at(j);
    s->setUv(j, *c);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, w2, h2);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    c = &GLYPHS[11];
    o->piece_width = c->x1 - c->x0 + 1;
    j = 0;
    s = o->at(j);
    s->setUv(j, *c);
    j = 2;
    s = o->at(j);
    s->setUv(j, *c);
    NEXT
    s->setUv(j, *c);
    NEXT
    s->setUv(j, *c);
    o->pos.x += w2 - 1;
    o->pos.y += h2 - 1;
    c = &GLYPHS[13];
    w = c->x1 - c->x0 + 1;
    h = c->y1 - c->y0 + 1;
    x = (f32)(o->pos.x - 1);
    y = (f32)(o->pos.y - 1);
    j = o->idx + 6;
    q = j >> 4;
    j -= q * 16;
    s = &o->slot[q];
    s->setUv(j, *c);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, w, h);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    c = &GLYPHS[14];
    o->glow_width = c->x1 - c->x0 + 1;
    x = (f32)(o->pos.x - 1);
    y = (f32)(o->pos.y - 1);
    NEXT
    s->setUv(j, *c);
    s->pos(j).set(x, y, 0.0f);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    NEXT
    s->setUv(j, *c);
    s->pos(j).set(x, y, 0.0f);
    s->angle(j).a = 0;
    s->setColor(j, 0x80, 0x80, 0x80, 0x80);
    o->step_time = sda_m7528;
    o->radius = My_sqrtf((f32)(o->piece_width * o->piece_width) / 2.0f);
    o->threshold = PowerState_get_meter_threshold(((void *)sda_m7708->power));
    o->full_level = o->threshold * 4 / 3;
    o->level = PowerState_get_meter(((void *)sda_m7708->power));
    if (o->level >= o->threshold) { o->glow = 0x20; o->glow_size = 0x40; } else { o->glow = 0; o->glow_size = 0; }
    o->flash = 0;
}
