/* 800c2154 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Gauge_Update; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z; u32 w; } P4;
typedef struct { u8 r, g, b, a; } Col;
typedef struct { P4 pos[20]; Col col[16]; u8 b[16]; } Buf;
typedef struct { Buf *buf; u16 x4; u16 idx; } Em;
typedef struct {
    Em *em; u32 n; char p8[0x14 - 8]; f32 cur; f32 tgt; u32 col; char p20[0x2c - 0x20]; u32 h; char p30[4];
    short x; short y; f32 step; char p3c[0x41 - 0x3c]; u8 fade;
} Bar;
static inline int rnd(f32 t) {
    if (t >= 0.0f) return (int)(0.5f + t);
    return (int)(t - 0.5f);
}
/* polish: the last two vertices are written through P4 (x, y, z, w at +0xc), not as f32 + u32 at +0xc. The w store forms the vertex address again in its own block, as the DOL does (one shared pointer for all four stores is 11 words shorter). */
void Gauge_Update(Bar *o) {
    Em *e;
    u32 kk;
    u32 lo, hi;
    if (o->fade) {
        o->fade -= 2;
        {
            u32 k = o->n + 3;
            Em *e;
            u8 *d;
            u8 f;
            { Em *pp = o->em; u32 qq = k >> 4; k -= k & ~15; e = &pp[qq]; }
            d = (u8 *)e->buf + e->idx * 4;
            d = (u8 *)((u32)d + k * 4);
            { u8 r, g; f = o->fade; r = f + 0x80; g = f << 1;
            d[0x140] = r;
            d[0x141] = g;
            d[0x142] = g; }
            d[0x143] = 0x80;
        }
    }
    {
        f32 t = o->tgt;
        f32 c = o->cur;
        if (t > c) {
            lo = rnd(c);
            hi = rnd(t);
            if (t - c > o->step) o->cur += o->step;
            else o->cur = t;
        } else if (t < c) {
            lo = rnd(t);
            hi = rnd(c);
            if (t - c < o->step) o->cur += o->step;
            else o->cur = t;
        } else {
            lo = rnd(t);
            hi = 0;
        }
    }
    {
        u32 k;
        f32 x, y;
        y = (f32)(o->y + (o->h >> 1));
        x = (f32)(o->x - (hi >> 1));
        k = o->n + 2;
        { Em *pp = o->em; u32 qq = k >> 4; k -= k & ~15; e = &pp[qq]; }
        kk = k * 16;
        { P4 *v = (P4 *)((char *)e->buf + e->idx * 16 + kk); v->x = x; v->y = y; v->z = 0.0f; } { P4 *v = (P4 *)((char *)e->buf + e->idx * 16 + kk); v->w = hi << 16 | o->col; }
        x = (f32)(o->x - (lo >> 1));
        { Em *f = e; k++; if (k == 16) { k = 0; f++; } { Em *e = f; { P4 *v = (P4 *)((char *)e->buf + e->idx * 16 + k * 16); v->x = x; v->y = y; v->z = 0.0f; } { P4 *v = (P4 *)((char *)e->buf + e->idx * 16 + k * 16); v->w = lo << 16 | o->col; } } }
    }
}
