/* fn_800c1c0c @ 800c1c0c  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; shape of the Xbox function 0x188460)
 * Four sprite-list vertices of a HUD frame: two from the first slot of the vertex range (widths rndi(x10) - 7 and
 * rndi(x10), life words with h2c and x1c) and two from slot x4 + 4 (w28 and the w20 x h24 box).
 * Evidence:
 *  - Strip {x0 segment table, x4 first vertex} is the 8-byte vertex range every HUD component starts with (init 800c8fe0, release 800c9710,
 *    as in the accepted 800c911c); the first slot is x4 - blk_first(this as Strip), the two reads of +4 being
 *    different expressions as the DOL colouring of the 0x4330 word and x4 requires.
 *  - Second slot: q = k >> 4 is the segment number, used once for the segment pointer and once for k -= q * 16, as
 *    the Xbox computes it (0x1885b5..0x1885cb); with the shift written twice the DOL's w28/x4 registers swap. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game/inl_shared.h"

struct Vtx {
    f32 x, y, z;
    u32 c;
};

struct Seg {
    Vtx *x0;
    u16 x4;
    u16 x6;
    Vtx *at(u32 k) { return &(&x0[x6])[k]; }
};

static inline void SetPos(Seg *s, u32 k, f32 x, f32 y)
{
    Vtx *p = s->at(k);
    p->x = x;
    p->y = y;
    p->z = 0.0f;
}

static inline void SetCol(Seg *s, u32 k, u32 c)
{
    s->at(k)->c = c;
}

struct Strip {
    Seg *x0;
    u32 x4;
};

static inline Seg *blk(Strip *s) { return &s->x0[s->x4 >> 4]; }
static inline u32 blk_first(Strip *s) { return (s->x4 >> 4) * 16; }

struct Frame : Strip {
    u8 p8[8];
    f32 x10;
    u8 p14[8];
    u32 x1c;
    u32 w20;
    u32 h24;
    u32 w28;
    u32 h2c;
    u8 p30[4];
    s16 x34;
    s16 x36;
    Seg *blk(u32 b) { return &x0[b]; }
};

extern "C" void fn_800c1c0c(Frame *o)
{
    f32 y;
    Seg *s;
    u32 k;
    u32 w2;
    u32 w;
    f32 x;
    w = rndi(o->x10) - 7;
    w2 = rndi(o->x10);
    x = o->x34 - (w >> 1);
    y = o->x36 + (o->h2c >> 1);
    k = o->x4 - blk_first(o);
    s = blk(o);
    SetPos(s, k, x, y);
    SetCol(s, k, (w << 16) | o->h2c);
    x = o->x34 - (w2 >> 1);
    if (++k == 16) {
        k = 0;
        s++;
    }
    SetPos(s, k, x, y);
    SetCol(s, k, (w2 << 16) | o->x1c);
    k = o->x4 + 4;
    u32 q = k >> 4;
    k -= q * 16;
    s = o->blk(q);
    SetPos(s, k, o->x34 - w - (o->w28 >> 1), y);
    SetCol(s, k, (o->w28 << 16) | o->h2c);
    x = o->x34 + (o->w20 >> 1) - 14;
    y = o->x36 + (o->h24 >> 1) - 4;
    if (++k == 16) {
        k = 0;
        s++;
    }
    SetPos(s, k, x, y);
    SetCol(s, k, (o->w20 << 16) | o->h24);
}
