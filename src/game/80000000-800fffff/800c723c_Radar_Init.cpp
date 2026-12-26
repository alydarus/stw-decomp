/* 800c723c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Radar_Init */
/* Field names: the four corner sprites meet at the centre; radius: the width of a corner less 5; shown: 800c6610 sets it for the entity of type 85 */
//CPP
#include "match/ctx.h"

/* 800c723c: posts a framed panel: 4 vertices of sprite 34 around the screen origin D_8038d1b4[2], 5 corner vertices
   (sprites 30..33 by sda13_m7508, then 29), then clears the 26 text entries and gives each a vertex pair (sprite 25).
   Shape from the Xbox twin 0x190c20. Evidence for the grey-area forms:
   - c0 is a plain C4 pointer for the width / height reads: the DOL loads sprite 34 .r/.g/.b/.a at 800c7280..800c72a0 and
     loads them again for the first vertex at 800c72ac/800c72bc/800c733c/800c734c (same view as 800d2194, 800c0240).
   - Hd::vert writes the corner bytes at 0x100..0x103 from a byte pointer stepped by first * 4, then k * 4 (800c7318..800c7358),
     the whole-vertex helper of the neighbour 800c0240; sprites 29..33 have no position and use the C4 setter.
   - first() finds the block and posts the first vertex, returning the block for the next three. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; u8 *angles() { return angle; } };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    void uv(u32 i, int r, int g, int b, int a) { C4 *d = &(uvs() + first)[i]; d->set(r, g, b, a); }
    void vert(u32 k, int r, int g, int b, int a, f32 x, f32 y, u32 w, u32 h) { u8 *d = (u8 *)block + first * 4; d = d + k * 4; d[0x100] = r; d[0x101] = g; d[0x102] = b; d[0x103] = a; pos(k, x, y); at(k)->size = (w << 16) | h; mtx(k, 0); rgba(k, 0x80, 0x80, 0x80, 0x80); }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void mtx(u32 i, u8 m) { (block->angles() + first)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (colours() + first)[i].set(r, g, b, a); }
};
extern "C" char D_80359ce0[];
struct P2;
extern "C" P2 *Table_get_word(void *, int);
struct P2 { u32 a, b; };
inline void nuv(Hd *&h, u32 &k, int r, int g, int b, int a) { if (++k == 16) { k = 0; h++; } h->uv(k, r, g, b, a); }
struct E { char p0[0xc]; u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 rest : 5; char pd[3]; u32 x10; u32 x14; char p18[4]; P2 x1c; char p24[0x68 - 0x24]; void init() { x10 = 0; x14 = 0; b7 = 0; b6 = 0; b5 = 0; x1c = *Table_get_word(D_80359ce0 + 0x18, 0x15); } };
struct Q { Hd *x0; u32 x4; char p8[0xa98 - 8]; u32 radius; s16 centre_x; s16 centre_y; u8 shown; Hd *blk(u32 b) { return &x0[b]; } };
struct S2 { s16 x, y; };
extern "C" const C4 D_802f60a8[];
extern "C" S2 D_8038d1b4[];
extern "C" const float sda2_m68cc;
extern "C" u32 sda13_m7508;
static inline Hd *first(Q *q, u32 &k, const C4 *c0, f32 x, f32 y, u32 w, u32 ht)
{
    k = q->x4 + 0x16;
    u32 qq = k >> 4;
    k -= qq * 16;
    Hd *h = q->blk(qq);
    h->vert(k, c0->r, c0->g, c0->b, c0->a, x, y, w, ht);
    return h;
}
extern "C" void Radar_Init(Q *q, Hd **p, int idx, u32 n);
void Radar_Init(Q *q, Hd **p, int idx, u32 n)
{
    Hd *h;
    u32 k;
    q->x0 = *p + idx;
    q->x4 = n;
    if (q->shown) {
        u32 w, ht;
        f32 hw, x, y;
        C4 *c0 = (C4 *)&D_802f60a8[34];
        w = c0->b - c0->r + 1;
        ht = c0->a - c0->g + 1;
        S2 *sp = &D_8038d1b4[2];
        q->centre_x = sp->x + w;
        q->centre_y = sp->y - ht;
        q->radius = w - 5;
        x = (f32)q->centre_x - (hw = (f32)w * sda2_m68cc);
        y = (f32)(q->centre_y - (ht >> 1));
        h = first(q, k, c0, x, y, w, ht);
        x = (f32)q->centre_x + hw;
        y = (f32)(q->centre_y - (ht >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, c0->b, c0->g, c0->r, c0->a, x, y, w, ht);
        x = (f32)q->centre_x + hw;
        y = (f32)(q->centre_y + (ht >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, c0->b, c0->a, c0->r, c0->g, x, y, w, ht);
        x = (f32)q->centre_x - hw;
        y = (f32)(q->centre_y + (ht >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, c0->r, c0->a, c0->b, c0->g, x, y, w, ht);

        Hd *hb;
        int a, b, c, d;
        if (sda13_m7508 == 3) { a = 0x1f; b = 0x1e; c = 0x21; d = 0x20; }
        else { a = 0x1e; b = 0x21; c = 0x20; d = 0x1f; }
        u32 w2, h2;
        const C4 *cc;
        cc = &D_802f60a8[a];
        k = q->x4 + 0x1a;
        u32 qq = k >> 4;
        k -= qq * 16;
        hb = &q->x0[qq];
        w2 = cc->b - cc->r + 1;
        h2 = cc->a - cc->g + 1;
        hb->uv(k, cc->r, cc->g, cc->b, cc->a);
        hb->at(k)->size = (w2 << 16) | h2;
        hb->rgba(k, 0x80, 0x80, 0x80, 0x80);
        cc = &D_802f60a8[b];
        w2 = cc->b - cc->r + 1;
        h2 = cc->a - cc->g + 1;
        nuv(hb, k, cc->r, cc->g, cc->b, cc->a);
        hb->at(k)->size = (w2 << 16) | h2;
        hb->rgba(k, 0x80, 0x80, 0x80, 0x80);
        cc = &D_802f60a8[c];
        w2 = cc->b - cc->r + 1;
        h2 = cc->a - cc->g + 1;
        nuv(hb, k, cc->r, cc->g, cc->b, cc->a);
        hb->at(k)->size = (w2 << 16) | h2;
        hb->rgba(k, 0x80, 0x80, 0x80, 0x80);
        cc = &D_802f60a8[d];
        w2 = cc->b - cc->r + 1;
        h2 = cc->a - cc->g + 1;
        nuv(hb, k, cc->r, cc->g, cc->b, cc->a);
        hb->at(k)->size = (w2 << 16) | h2;
        hb->rgba(k, 0x80, 0x80, 0x80, 0x80);
        cc = &D_802f60a8[29];
        w2 = cc->b - cc->r + 1;
        h2 = cc->a - cc->g + 1;
        x = (f32)q->centre_x;
        y = (f32)q->centre_y;
        nuv(hb, k, cc->r, cc->g, cc->b, cc->a);
        hb->pos(k, x, y);
        hb->at(k)->size = (w2 << 16) | h2;
        hb->rgba(k, 0x80, 0x80, 0x80, 0x40);
    }
    {
        u32 qq = (k = q->x4 + 0x1f) >> 4;
        k -= qq * 16;
        h = &q->x0[qq];
    }
    const C4 &t25 = D_802f60a8[25];
    for (u8 i = 0; i < 0x1a; i++) {
        ((E *)q)[i].init();
        h->mtx(k, 0);
        if (++k == 16) { k = 0; h++; }
        h->uv(k, t25.r, t25.g, t25.b, t25.a);
        h->mtx(k, 0);
        h->rgba(k, 0x80, 0x80, 0x80, 0x80);
        if (++k == 16) { k = 0; h++; }
    }
}
