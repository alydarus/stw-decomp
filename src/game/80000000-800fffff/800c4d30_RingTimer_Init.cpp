/* 800c4d30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__9RingTimerFP4PooliUi; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5)
   Polish: Blk fields named after this file's own accessors (+0x100 uv, +0x140 rgba, +0x180 mtx); getters renamed to match. Layout unchanged. */
//CPP
#include "match/ctx.h"

/* 800c4d30: builds the sprites of a HUD marker from glyph cells 96, 97 and 103: position (two s16 at 8038d1b4, moved by half the width
   of cell 97 and by 80), the main sprite (vertex 0) and its copy without texture rectangle (vertex 6), a smaller shifted one (vertex 2),
   then the texture rectangles of vertices 1, 3, 4 and 5 and the radius. Xbox twin: default.xbe 0x18f680, same statements in the same order.
   - Vertex page class (uv, pos, mtx, rgba, the byte setter): that of the exact siblings 800c3b40, 800d2194 and 800c723c.
   - find() is the locator of the exact sibling 800c2b40: vertex 0 keeps index and slot in two registers (r29 / r27 at 800c4dec and
     800c4e04), all later vertices in one. slot() is the locator of the exact 800c7c9c, 800c6618, 800c9c1c, 800d2cdc and 800d3200.
   - grey area: for vertex 6 the same three steps stand in place. Precedent: the recorded neighbour 800c31d0 (vertex 6 again), first() of
     800c3b40 (the same steps for vertex 6) and AT(N) beside find() in 800c3b40 / 800c52c4. The GC code tells the forms apart: the compiler
     cuts a long block into scheduling pieces after about 100 raw instructions, and with slot() there too the cut falls one statement
     early, before the y of vertex 2 (41 words differ). The Xbox build looks the same for both.
   - glyph widths are read through a non-const pointer, as with GLYPHS in the exact 800bdfc8, 800c0bfc, 800c2530 and 800c2718: the DOL
     loads byte .r of cell 97 twice (800c4d74, 800c4d8c) and of cell 103 twice (800c4fe4, 800c4ff8), once for the width and once for uv.
   - My_sqrtf is the MSL sqrtf with one exit. */
typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 xc; };
struct Blk { Ent e[16]; C4 uv[16]; C4 rgba[16]; u8 mtx[16]; };
struct Hd {
    Blk *tab; u16 pad; u16 h6;
    Ent *at(u32 i) { return &(&tab->e[h6])[i]; }
    C4 *uvs() { return tab->uv; }
    C4 *rgbas() { return tab->rgba; }
    u8 *mtxs() { return tab->mtx; }
    void uv(u32 i, const C4 &c) { (uvs() + h6)[i].set(c.r, c.g, c.b, c.a); }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void mtx(u32 i, u8 m) { (mtxs() + h6)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (rgbas() + h6)[i].set(r, g, b, a); }
};
struct P2 { s16 x, y; };
struct Pool { Hd *x0; };
extern "C" const C4 D_802f60a8[];
extern "C" P2 D_8038d1b4[];
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
#define GLYPHS ((C4 *)D_802f60a8)
/* block and slot of vertex i */
static inline Hd *find(Hd *b, u32 i, u32 &k) { k = i - (i >> 4) * 16; return &b[i >> 4]; }
#define NEXT if (++k == 16) { k = 0; h++; }
struct RingTimer {
    Hd *x0; u32 x4; s16 x8, xa; u32 xc, x10; f32 x14;
    /* k: vertex of this marker on entry, slot in the block on return */
    Hd *slot(u32 &k) { k += x4; u32 q = k >> 4; k -= q * 16; return &x0[q]; }
    void Init(Pool *p, int idx, u32 n);
};
void RingTimer::Init(Pool *p, int idx, u32 n) {
    u32 k;
    Hd *h;
    f32 x, y;
    x0 = p->x0 + idx;
    x4 = n;
    x8 = D_8038d1b4[0].x; xa = D_8038d1b4[0].y;
    C4 *g = &GLYPHS[96];
    x10 = g[1].b - g[1].r + 1;
    x8 += x10 >> 1;
    xa += 80.0f;
    x = x8; y = xa;
    h = find(x0, x4, k);
    h->uv(k, g[1]); h->pos(k, x, y); h->mtx(k, 0); h->rgba(k, 0x80, 0x80, 0x80, 0x80);
    {
        u32 k = x4 + 6;
        u32 q = k >> 4;
        k -= q * 16;
        Hd *h = &x0[q];
        h->pos(k, x, y); h->mtx(k, 0); h->rgba(k, 0x80, 0x80, 0x80, 0x80);
    }
    x = x8 - (x10 >> 2); y = xa - (x10 >> 2);
    k = 2; h = slot(k);
    h->uv(k, g[0]); h->pos(k, x, y); h->mtx(k, 0); h->rgba(k, 0x80, 0x80, 0x80, 0x80);
    xc = GLYPHS[103].b - GLYPHS[103].r + 1;
    k = 1; h = slot(k);
    h->uv(k, D_802f60a8[103]);
    k = 3; h = slot(k);
    h->uv(k, D_802f60a8[103]);
    NEXT
    h->uv(k, D_802f60a8[103]);
    h->rgba(k, 0x80, 0x80, 0x80, 0x80);
    NEXT
    h->uv(k, D_802f60a8[103]);
    x14 = My_sqrtf(xc * xc / 2.0f);
}
