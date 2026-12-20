/* 800be2fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800be2fc */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 *x0; u16 x4; u16 x6; } E8;
typedef struct { char p[8]; E8 *x8; u32 xc; char p10[0x48]; int x58; int x5c; } O;
extern const u8 D_802f60a8[];

static inline void va(E8 *e, u32 k, u8 v)
{
    *((e->x0 + e->x6) + k + 0x180) = v;
}
static inline void vcol(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a)
{
    u8 *d = e->x0 + e->x6 * 4;
    d = d + k * 4;
    d[0x140] = r;
    d[0x141] = g;
    d[0x142] = b;
    d[0x143] = a;
}
static inline void vcol2(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a)
{
    typedef struct { u8 r, g, b, a; } C4;
    C4 *c = &(&((C4 *)(e->x0 + 0x100))[e->x6])[k];
    c->r = r; c->g = g; c->b = b; c->a = a;
}

void fn_800be2fc(O *o, E8 **tab, int i, u32 n)
{
    E8 *e;
    u32 k;
    o->x8 = *tab + i;
    o->xc = n;
    k = o->xc - (o->xc & ~15);
    e = o->x8; e = e + (o->xc >> 4);
    vcol2(e, k, ((u8 *)D_802f60a8)[0x5c], ((u8 *)D_802f60a8)[0x5d], ((u8 *)D_802f60a8)[0x5e], ((u8 *)D_802f60a8)[0x5f]);
    o->x58 = D_802f60a8[0x5e] - D_802f60a8[0x5c] + 1;
    o->x5c = D_802f60a8[0x5f] - D_802f60a8[0x5d] + 1;
    va(e, k, 0);
    vcol(e, k, 0x80, 0x80, 0x80, 0x80);
}
