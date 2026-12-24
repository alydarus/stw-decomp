/* HealthBar_Update @ 800ca670  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; shape of the Xbox function 0x18a120) */
/* Field names: alpha: the fade of the whole display, as in 800c62b4 */
/* Energy gauge of the screen: 800ca01c sets it up (full, shown and target length, step so that shown reaches target in 60 frames),
 * 800ca670 moves shown and dims flash, 800ca440 takes a new value. Sizes: 800c98a4 from the texel rectangles. */
/* Bar update: while the fade byte x14c is non-zero it steps it down by 2 and writes the colour of pool slot x4 + 3 from the
   style x14d (cases 1..6, default; channels x14c << 1 or x14c + 0x80, alpha 0x80); then moves the current value x14 towards
   the target x18 by the step x3c, writes the two vertices of the bar into slots x4 + 2 and the next one, and, when the text
   handle x148 is -1, draws the label x45 with size x30 and alpha 128 * the fade +0x1c60 (Font_PrintText).
   Evidence for the grey-area calls:
   - slot split: q = n >> 4 is the block number, used for the block pointer and for n -= q * 16, as the Xbox computes it
     once and uses it for both (0x18a148..0x18a158 and 0x18a316..0x18a326).
   - S2 x30 (u32 width/height): the DOL initialises the size from its {0, 0} template and then reloads +0x30/+0x34 as one
     two-word copy before storing the colour template (struct copy, as the size copy r = e->x20 in 800ce244); both
     halves are unsigned (srwi and unsigned int->float conversion, no xoris).
   - Hd::colours() returns the block's colour array (+0x140); the DOL forms (block + first * 4) + k * 4 with 0x140..0x143 as
     store displacements, as the Xbox lea [block + (first + k) * 4 + 0x140].
   ORIGINAL READS UNSET VALUE: 800cac40 passes t at sp+0x14 with w at sp+0x20 unset; 800780bc reads it. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
struct V4 { f32 x, y, z, w; };
struct C4 { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, u8 aa) { r = ar; g = ag; b = ab; a = aa; } };
struct S2 { u32 w, h; };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *colours() { return block->colour; }
    void setc(u32 i, u8 r, u8 g, u8 b) { (colours() + first)[i].set(r, g, b, 0x80); }
};
struct O {
    Hd *slot; u32 index; char p8[0x14 - 0x8]; f32 shown; f32 target; u32 fill_height; char p20[0x30 - 0x20]; S2 text_size;
    s16 x; s16 y; f32 step; char p40[0x45 - 0x40]; char text[0x148 - 0x45]; int text_handle; u8 flash; u8 colour;
    Hd *blk(u32 b) { return &slot[b]; }
};
struct D1 { char p0[4]; s16 x4; char p6[0x14 - 6]; s16 h14; s16 h16; };
struct D2 { char p[0xc]; void *xc; };
struct Gm { char p[0x1c60]; f32 alpha; };
extern "C" {
extern D1 D_8038d1b4;
extern D2 D_80361bf8;
extern Gm *D_8047877c;
int Font_PrintText(void *, char *, V4 *, S2 *, C4 *, int, int, f32, f32);
void HealthBar_Update(O *o);
}
void HealthBar_Update(O *o) {
    if (o->flash != 0) {
        o->flash -= 2;
        u32 k = o->index + 3;
        u32 q = k >> 4;
        k -= q * 16;
        Hd *h = o->blk(q);
        switch (o->colour) {
        case 1: h->setc(k, o->flash << 1, o->flash + 0x80, o->flash << 1); break;
        case 2: h->setc(k, o->flash + 0x80, o->flash << 1, o->flash << 1); break;
        case 3: h->setc(k, o->flash + 0x80, o->flash + 0x80, o->flash << 1); break;
        case 4: h->setc(k, o->flash + 0x80, o->flash + 0x80, o->flash << 1); break;
        case 5: h->setc(k, o->flash + 0x80, o->flash + 0x80, o->flash << 1); break;
        case 6: h->setc(k, o->flash << 1, o->flash << 1, o->flash + 0x80); break;
        default: h->setc(k, o->flash + 0x80, o->flash << 1, o->flash << 1); break;
        }
    }
    u32 lo, hi;
    f32 b = o->target;
    f32 a = o->shown;
    if (b > a) {
        lo = rndi(a);
        hi = rndi(b);
        if (b - a > o->step) o->shown += o->step; else o->shown = b;
    } else if (b < a) {
        lo = rndi(b);
        hi = rndi(a);
        if (b - a < o->step) o->shown += o->step; else o->shown = b;
    } else {
        lo = rndi(b);
        hi = 0;
    }
    V4 t;
    t.z = 0.0f;
    t.y = o->y;
    t.x = o->x - (hi >> 1);
    u32 i = o->index + 2;
    u32 q = i >> 4;
    i -= q * 16;
    Hd *h = o->blk(q);
    Ent *e = h->at(i);
    e->x = t.x; e->y = t.y; e->z = t.z;
    h->at(i)->size = hi << 16 | o->fill_height;
    t.x = o->x - (lo >> 1);
    if (++i == 16) { i = 0; h++; }
    e = h->at(i);
    e->x = t.x; e->y = t.y; e->z = t.z;
    h->at(i)->size = lo << 16 | o->fill_height;
    if (o->text_handle == -1) {
        t.x = D_8038d1b4.x4 - o->text_size.w - 3;
        t.y = o->y + (o->text_size.h >> 1) + 3;
        S2 sz = { 0, 0 };
        sz = o->text_size;
        C4 col = { 0x80, 0x80, 0x80, 0 };
        col.a = 128.0f * D_8047877c->alpha;
        o->text_handle = Font_PrintText(D_80361bf8.xc, o->text, &t, &sz, &col, 2, 2, 14.0f, 0.0f);
    }
}
