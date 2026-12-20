/* 800c065c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c065c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 *data; u16 x4; u16 base; } Blk;
typedef struct { Blk *blk; } Src;
typedef struct { u8 r, g, b, a; } Col;
typedef struct {
    Blk *blk;
    u32 idx;
    u8 x8;
    u8 x9[4];
    char pad[0x50 - 0xd];
    int w;
    int h;
} Quad;
typedef struct { char pad[0x1a4]; Col c; } Gfx;
extern const Gfx D_802f60a8;
#define NG (*(Gfx *)&D_802f60a8)
#define NP ((Gfx *)&D_802f60a8)
static inline void setcol(Blk *b, u32 k, u8 r, u8 g, u8 bb, u8 a) {
    u8 *d;
    d = b->data + (b->base * 4);
    { __typeof__(k * 4) _rp22 = k * 4; d = d + (_rp22); }
    d[0x100] = r;
    d[0x101] = g;
    d[0x102] = bb;
    d[0x103] = a;
}
static inline void setB(Blk *b, u32 k, u8 r, u8 g, u8 bb, u8 a) {
    u8 *d;
    d = b->data + (b->base * 4);
    d = (u8 *)((u32)d + k * 4);
    d[0x100] = r; d[0x101] = g; d[0x102] = bb; d[0x103] = a;
}
static inline void setC(Blk *b, u32 k, u8 r, u8 g, u8 bb, u8 a) {
    u8 *d;
    d = b->data + (b->base * 4);
    b = (Blk *)(d + k * 4); d = (u8 *)b;
    d[0x100] = r; d[0x101] = g; d[0x102] = bb; d[0x103] = a;
}
static inline void setD(Blk *b, u32 k, u8 r, u8 g, u8 bb, u8 a) {
    u8 *d;
    d = b->data + (b->base * 4);
    k = (u32)d + k * 4; d = (u8 *)k;
    d[0x100] = r; d[0x101] = g; d[0x102] = bb; d[0x103] = a;
}
static inline void setA(Blk *b, u32 k, u8 r, u8 g, u8 bb, u8 a) {
    Col *c = &(&((Col *)(b->data + 0x100))[b->base])[k];
    c->r = r; c->g = g; c->b = bb; c->a = a;
}
void fn_800c065c(Quad *q, Src *s, int i, u32 n) {
  Quad * _rqq = q;
    Blk *b;
    u8 j;
    unsigned int k;
    { __typeof__(s->blk) _rp50 = s->blk; _rqq->blk = _rp50 + i; }
    _rqq->idx = n;
    _rqq->w = (NP->c.b - NP->c.r + 1) * 2;
    { __typeof__(NP->c.g) _rp84 = NP->c.g; _rqq->h = NP->c.a - _rp84 + 1; }
    {
        Blk *b0;
        k = _rqq->idx - (_rqq->idx & ~15);
        b0 = _rqq->blk + (_rqq->idx >> 4);
        b = b0;
        setA(b0, k, D_802f60a8.c.r, D_802f60a8.c.g, D_802f60a8.c.b, D_802f60a8.c.a);
    }
    if (++k == 16) { k = 0; b++; }
    setA(b, k, NP->c.r, NP->c.g, NP->c.b, NP->c.a);
    if (++k == 16) { k = 0; b++; }
    { __typeof__(NP->c.g) _rp81 = NP->c.g; setA(b, (s32)k, NP->c.r, _rp81, NP->c.b, NP->c.a); }
    if (++k == 16) { k = 0; b++; }
    setA(b, k, NP->c.r, NP->c.g, NP->c.b, NP->c.a);
    _rqq->x8 = 0;
    j = 0; for (; j < 4; ++j) _rqq->x9[j] = 0;
}
