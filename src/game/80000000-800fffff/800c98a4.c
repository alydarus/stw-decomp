/* 800c98a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c98a4 */
#include "match/ctx.h"
/* Puts six rectangles of table D_802f60a8 into the blocks at p->x0[k], from entry idx on (16 entries per block), and keeps their sizes.
   The table is read directly and through the plain pointer g: the DOL loads the
   same bytes twice (+0x51 at 800c991c and 800c99b0; a const g gives 220 words). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct M { u8 *x0; char p4[2]; u16 x6; } M;
typedef struct R { u8 x0, y0, x1, y1; } R;
typedef struct P { M *x0; } P;
typedef struct O { M *x0; u32 x4; char p8[0x1c - 8]; int x1c, x20, x24, x28, x2c; } O;
typedef struct T { char p0[0x3c]; R r3c; char p40[4]; R r44; R r48; char p4c[4]; R r50; } T;
extern const T D_802f60a8;
static inline void put(M *tb, u32 ti, int a, int b, int c2, int d2, int k) {
    R *c = (R *)(tb->x0 + 0x100) + tb->x6 + ti;
    c->x0 = a; c->y0 = b; c->x1 = c2; c->y1 = d2;
    tb->x0[tb->x6 + ti + 0x180] = 0;
    if (k) {
        R *d = (R *)(tb->x0 + 0x140) + tb->x6 + ti;
        d->x0 = 0x80;
        d->y0 = 0x80;
        d->x1 = 0x80;
        d->y1 = 0x80;
    }
}
#define next() if (++ti == 16) { ti = 0; tb++; }
void fn_800c98a4(O *o, P *p, int k, u32 idx) {
    T *g = (T *)&D_802f60a8;
    M *tb;
    u32 ti;
    o->x0 = &p->x0[k];
    o->x4 = idx;
    o->x2c = D_802f60a8.r3c.y1 - D_802f60a8.r3c.y0 + 1;
    tb = &o->x0[o->x4 / 16];
    ti = o->x4 - o->x4 / 16 * 16;
    put(tb, ti, g->r3c.x0, g->r3c.y0, g->r3c.x1, g->r3c.y1, 1);
    o->x1c = D_802f60a8.r50.y1 - D_802f60a8.r50.y0 + 1;
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    {
        const R *r = &D_802f60a8.r48;
        o->x20 = r->x1 - r->x0 + 1;
        o->x24 = r->y1 - r->y0 + 1;
        next();
        put(tb, ti, r->x0, r->y0, r->x1, r->y1, 1);
    }
    {
        const R *r = &D_802f60a8.r44;
        o->x28 = r->x1 - r->x0 + 1;
        next();
        put(tb, ti, r->x0, r->y0, r->x1, r->y1, 1);
    }
}
