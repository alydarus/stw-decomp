/* 800c52c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c52c4__1OFv; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5)
   Polish: Blk fields named after this file's own accessors (+0x100 uv, +0x140 rgba, +0x180 mtx); getters renamed to match. Layout unchanged. */
//CPP
#include "match/ctx.h"

/* 800c52c4: ring timer widget: picks the ring colour and sprite for state x20, sizes the three icon vertices, then posts
   the corners of the first / second / third / last quarter of the ring (x18 of x1c).
   No Xbox twin. Vertex class and uv(const C4 &) as in the exact siblings 800c3b40, 800c723c and 800d2194.
   Evidence for the grey-area forms:
   - col is a local colour object filled by set() in each case: the DOL keeps .r .g .b .a in r30..r27 (mr r28,r29 for the
     equal bytes at 800c53cc).
   - corner 0 of the ring writes the colour with the byte setter (rgba), the later corners with the plain struct copy (copy),
     the same split as in 800c3b40, where the byte reloads show the plain copy. Here the colour is in registers, so the split
     shows only in instruction order (k * 4 and li 0x80 before the z store of the next corner): inferred, no twin.
   - find() for the first icon vertex: the DOL keeps index and slot in two registers there (800c53f4) and in one for the next
     two (800c5444, 800c5494); same locator as 800c3b40. */
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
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
    void size(u32 i, u32 w, u32 h) { at(i)->xc = w | (h << 16); }
    void mtx(u32 i, u8 m) { (mtxs() + h6)[i] = m; }
    void copy(u32 i, const C4 &c) { (rgbas() + h6)[i] = c; }
    void rgba(u32 i, const C4 &c) { (rgbas() + h6)[i].set(c.r, c.g, c.b, c.a); }
    void hide(u32 i) { at(i)->xc = -1; }
};
extern "C" const C4 D_802f60a8[];
extern "C" double fn_802d1d10(double);
extern "C" double fn_802d17a8(double);
struct O {
    Hd *x0; u32 x4; s16 x8, xa; u32 xc; u32 x10; f32 x14, x18, x1c; int x20;
    /* block and slot of vertex i of this widget */
    Hd *find(u32 i, u32 &k) { i += x4; k = i - (i >> 4) * 16; return &x0[i >> 4]; }
    void fn_800c52c4();
};
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
#define NEXT if (++k == 16) { k = 0; h++; }
#define VERT(M) h->pos(k, x, y); h->size(k, xc, xc); h->mtx(k, M); h->copy(k, col);
#define AT(N) k = x4 + (N); q = k >> 4; k -= q * 16; h = &x0[q];
#define VERT1(M) h1->pos(k1, x, y); h1->size(k1, xc, xc); h1->mtx(k1, M); h1->rgba(k1, col);
void O::fn_800c52c4() {
    if (x20 == 6) {
        Hd *h; u32 k;
        k = x4;
        h = x0;
        for (int j = 0; j < 7; j++) {
            if (k == 16) { k = 0; h++; }
            h->hide(k);
            k++;
        }
        return;
    }
    const C4 *t; C4 col; f32 ang, s, c, half, x, y;
    Hd *h; u32 k;
    u32 q;

    switch (x20) {
    case 0: col.set(0xff, 0x9b, 0x5a, 0x80); t = &D_802f60a8[101]; break;
    case 1: col.set(0xff, 0x9b, 0x5a, 0x80); t = &D_802f60a8[99]; break;
    case 2: col.set(0x78, 0xbe, 0xff, 0x80); t = &D_802f60a8[100]; break;
    default: col.set(0x50, 0x20, 0x20, 0x80); t = &D_802f60a8[101]; break;
    }
    { u32 k; Hd *h = find(0, k); h->size(k, x10, x10); }
    { Hd *h; u32 k, q, w; AT(2) w = x10 >> 1; h->size(k, w, w); }
    { Hd *h; u32 k, q; AT(6) h->uv(k, *t); h->size(k, x10, x10); }
    ang = wrap(3.1415927f * (2.0f * (0.125f + x18 / x1c)));
    s = x14 * (f32)fn_802d1d10(ang);
    c = x14 * (f32)fn_802d17a8(ang);
    half = ((f32)xc - 1.0f) / 2.0f;
    if (x18 < x1c / 4.0f) {
        x = (f32)x8 - c; y = (f32)xa - s;
        { Hd *h1; u32 k1; k1 = x4 + 1; q = k1 >> 4; k1 -= q * 16; h1 = &x0[q]; VERT1(256.0f * x18 / x1c) }
        AT(3) h->hide(k);
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (x18 < x1c / 2.0f) {
        x = (f32)x8 + half; y = (f32)xa - half;
        { Hd *h1; u32 k1; k1 = x4 + 1; q = k1 >> 4; k1 -= q * 16; h1 = &x0[q]; VERT1(0x40) }
        x = (f32)x8 - c; y = (f32)xa - s;
        AT(3) VERT(256.0f * x18 / x1c)
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (x18 < 0.75f * x1c) {
        x = (f32)x8 + half; y = (f32)xa - half;
        { Hd *h1; u32 k1; k1 = x4 + 1; q = k1 >> 4; k1 -= q * 16; h1 = &x0[q]; VERT1(0x40) }
        x = (f32)x8 + half; y = (f32)xa + half;
        AT(3) VERT(0x80)
        x = (f32)x8 - c; y = (f32)xa - s;
        NEXT VERT(256.0f * x18 / x1c)
        NEXT h->hide(k);
    } else {
        x = (f32)x8 + half; y = (f32)xa - half;
        { Hd *h1; u32 k1; k1 = x4 + 1; q = k1 >> 4; k1 -= q * 16; h1 = &x0[q]; VERT1(0x40) }
        x = (f32)x8 + half; y = (f32)xa + half;
        AT(3) VERT(0x80)
        x = (f32)x8 - half; y = (f32)xa + half;
        NEXT VERT(0xc0)
        x = (f32)x8 - c; y = (f32)xa - s;
        NEXT VERT(256.0f * x18 / x1c)
    }
    x20 = 6;
}
