/* Crosshair_Update @ 800c00d4  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Clean C++ rewrite of the permuter-derived opt_propagation-off match (no pragmas): colours the
   four vertices of a HUD quad.
   Evidence:
   - Strip {x0 segment table, x4 first vertex} and Seg::at as in the accepted 800c1c0c/800c911c (vertex colour at
     +0xc, segment = x4 >> 4, slot = x4 - (x4 & ~15), wrap to the next segment at 16).
   - flag: bit 0x20 of the byte behind r13-0x7708 +0xbc (rlwinm. 27,31,31); set -> four writes of
     (x8 << 16) | xc, both words re-read after each store; clear -> ctr loop of 4 writing -1, wrap test first.
   - Xbox 18de9c..18dec1 also takes the unsplit index and advances the segment at 16.
   - grey area: the clear path uses x0/x4 as segment and slot without the >> 4 split, exactly as the DOL does
     (lwz 0(r3)/4(r3), no rlwinm); k is read before s (declared after it, as the DOL colours r7/r6). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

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

struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct Game {
    u8 p0[0xbc];
    Bits *xbc;
};

extern "C" Game *sda_m7708;

struct Quad : Strip {
    u32 x8;
    u32 xc;
};

extern "C" void Crosshair_Update(Quad *o)
{
    if (sda_m7708->xbc->m20) {
        u32 k = o->x4 - blk_first(o);
        Seg *s = blk(o);
        SetCol(s, k, (o->x8 << 16) | o->xc);
        if (++k == 16) {
            k = 0;
            s++;
        }
        SetCol(s, k, (o->x8 << 16) | o->xc);
        if (++k == 16) {
            k = 0;
            s++;
        }
        SetCol(s, k, (o->x8 << 16) | o->xc);
        if (++k == 16) {
            k = 0;
            s++;
        }
        SetCol(s, k, (o->x8 << 16) | o->xc);
    } else {
        Seg *s;
        u32 k;
        k = o->x4;
        s = o->x0;
        for (int i = 0; i < 4; i++) {
            if (k == 16) {
                k = 0;
                s++;
            }
            SetCol(s, k, 0xffffffff);
            k++;
        }
    }
}
