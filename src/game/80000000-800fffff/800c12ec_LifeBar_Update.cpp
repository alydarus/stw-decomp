/* 800c12ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LifeBar_Update; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
//CPP
#include "match/ctx.h"

/* Life-bar update: starts a 0x78-step colour fade when the value changed, keeps it blinking while the value is at or below a fifth of
   the full value, moves the shown value towards the target and writes the two bar quads (positions and packed sizes).
   Same flow in the Xbox twin 0x188120..; the colour's blue is made from the byte without sign extension in the DOL
   (800c13d8/800c14f4 use the lbz result, red and green the extsb copy), hence the unsigned read there.
   - Page (polish): the sprite page behind Slot::d, laid out as its accessors already read it: 16 vertices of 16 bytes, uv rects at
     +0x100, colours at +0x140, angle bytes at +0x180. Field names are those of the accessors (pos, setUv, color, angle).
     Each accessor takes the array first (C4 *p = d->color;) and indexes from it: the DOL adds the page pointer before the index and
     keeps 0x100 / 0x140 / 0x180 in the store; indexing d->color[first] directly computes the index first (+4 words, measured on 800c8fe0). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vtx { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Page { Vtx pos[16]; u8 uv[16][4]; C4 color[16]; u8 angle[16]; };
struct Slot {
    Page *d; u16 n; u16 first;
    Vtx &pos(u32 j) { Vtx *p = d->pos; return (&p[first])[j]; }
    C4 &color(u32 j) { C4 *p = d->color; return (&p[first])[j]; }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
static inline int iround(f32 v) { if (v >= 0.0f) return (int)(0.5f + v); return (int)(v - 0.5f); }
struct Bar {
    Slot *slot; u32 idx; f32 cur; f32 target; f32 full; int x14; u32 thick; s16 x, y; f32 step; f32 scale; u8 x28; signed char blink;
    Slot *block(u32 row) { return &slot[row]; }
};
extern "C" void LifeBar_Update(Bar *o, u32 val);
void LifeBar_Update(Bar *o, u32 val)
{
    Slot *s;
    u32 j, row;
    u32 lo, hi;
    f32 x, y;
    j = o->idx + 3;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    f32 v = (f32)val * o->scale;
    if (v != o->target) {
        o->target = v;
        o->step = (o->target - o->cur) / 60.0f;
        o->blink = 0x78;
        s->setColor(j, 0xe1, 0xfd, 0xf0, 0x80);
    } else if (o->blink > 0) {
        o->blink -= 2;
        s->setColor(j, (o->blink >> 1) * 3 + 0x2d, o->blink + 0x85, (u8)o->blink * 2, 0x80);
    } else if (v <= o->full / 5.0f) {
        if (o->blink > -0x78) {
            o->blink -= 2;
            s->setColor(j, 0x2d - (o->blink >> 1) * 3, 0x85 - o->blink, -o->blink * 2, 0x80);
        } else {
            o->blink = 0x76;
            s->setColor(j, 0xde, 0xfb, 0xec, 0x80);
        }
    } else if (o->blink < 0) {
        o->blink = -o->blink;
        s->setColor(j, (o->blink >> 1) * 3 + 0x2d, o->blink + 0x85, (u8)o->blink * 2, 0x80);
    }
    if (o->target > o->cur) {
        lo = iround(o->cur);
        hi = iround(o->target);
        if (o->target - o->cur > o->step) o->cur += o->step; else o->cur = o->target;
    } else if (o->target < o->cur) {
        lo = iround(o->target);
        hi = iround(o->cur);
        if (o->target - o->cur < o->step) o->cur += o->step; else o->cur = o->target;
    } else {
        lo = iround(o->target);
        hi = 0;
    }
    x = (f32)(o->x + (hi >> 1));
    y = (f32)o->y;
    j = o->idx + 2;
    row = j / 16;
    j -= row * 16;
    s = o->block(row);
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, hi, o->thick);
    x = (f32)(o->x + (lo >> 1));
    if (++j == 16) {
        j = 0;
        s++;
    }
    s->pos(j).set(x, y, 0.0f);
    s->setSize(j, lo, o->thick);
}
