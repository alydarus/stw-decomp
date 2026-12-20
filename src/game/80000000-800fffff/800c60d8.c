/* 800c60d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c60d8 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char *x0; u16 x4; u16 x6; } E8;
typedef struct { E8 *x0; } SRC;
typedef struct O { E8 *x0; u32 x4; char p8[4]; u32 xc; } O;
typedef struct { char p0[8]; s16 x8; s16 xa; } P;
extern const u8 D_802f60a8[];
extern P D_8038d1b4;

static inline void vpos(E8 *e, u32 k, float x, float y, float z)
{
    float *p = (float *)((u8 *)e->x0 + e->x6 * 16) + k * 4;
    p[0] = x;
    p[1] = y;
    p[2] = z;
}
static inline void va(E8 *e, u32 k, u8 v)
{
    *((e->x0 + e->x6) + k + 0x180) = v;
}
static inline void vcol(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a)
{
    u8 *d = (u8 *)e->x0 + e->x6 * 4;
    d = (u8 *)((u32)d + k * 4);
    d[0x140] = r;
    d[0x141] = g;
    d[0x142] = b;
    d[0x143] = a;
}
typedef struct { u8 r, g, b, a; } C4;
static inline void vcol2(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a)
{
    C4 *c = &(&((C4 *)(e->x0 + 0x100))[e->x6])[k];
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void fn_800c60d8(O *o, SRC *s, int i, u32 n)
{
    E8 *e;
    u8 *g = (u8 *)D_802f60a8;
    u32 k;
    float x, y;
    u8 c0, c1, c2, c3;
    o->x0 = i + s->x0;
    o->x4 = n;
    o->xc = D_802f60a8[0x18a] - D_802f60a8[0x188] + 1;
    k = o->x4 - o->x4 / 16 * 16;
    e = &o->x0[o->x4 / 16];
    c0 = g[0x188];
    c1 = g[0x189];
    c2 = g[0x18a];
    c3 = g[0x18b];
    vcol2(e, k, c0, c1, c2, c3);
    va(e, k, 0);
    vcol(e, k, 0x80, 0x80, 0x80, 0x80);
    x = (float)(u32)(D_8038d1b4.x8 + (o->xc >> 1));
    y = (float)D_8038d1b4.xa - 130.0f;
    if (++k == 16) { k = 0; e++; }
    vcol2(e, k, g[0x198], g[0x199], g[0x19a], g[0x19b]);
    vpos(e, k, x, y, 0.0f);
    va(e, k, 0);
    vcol(e, k, 0x80, 0x80, 0x80, 0x80);
}
