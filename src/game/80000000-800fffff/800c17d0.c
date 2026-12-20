/* 800c17d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c17d0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char *x0; u16 x4; u16 x6; } E8;
typedef struct { u8 x0, y0, x1, y1; } Rc;
typedef struct O {
    E8 *x0;
    u32 x4;
    char p8[0x1c - 8];
    int x1c;
    int x20;
    int x24;
    int x28;
    int x2c;
    char p30[4];
    short x34;
    short x36;
} O;
typedef struct { E8 *x0; } S;
typedef struct { char p0[8]; Rc a; char pc[0x18 - 0xc]; Rc b; char p1c[4]; Rc c; Rc d; } T;
typedef struct { char p0[0xc]; short xc; short xe; } G;
extern const T D_802f60a8;
#define NV (*(T *)&D_802f60a8)
extern G D_8038d1b4;
static inline void uvr(E8 *e, u32 k, u8 a, u8 b, u8 c, u8 d) {
    u8 *p = (u8 *)e->x0 + e->x6 * 4;
    p += k * 4;
    p[0x100] = a; p[0x101] = b; p[0x102] = c; p[0x103] = d;
}
static inline void b180(E8 *e, u32 k, u8 v) { *((e->x0 + e->x6) + k + 0x180) = v; }
static inline void c140(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a) {
    u8 *d = (u8 *)e->x0 + e->x6 * 4;
    d += k * 4;
    d[0x140] = r; d[0x141] = g; d[0x142] = b; d[0x143] = a;
}
static inline void uvrb(E8 *e, u32 k, u8 a, u8 b, u8 c, u8 d) {
    u8 *p = (u8 *)e->x0 + e->x6 * 4;
    p = (u8 *)((u32)p + k * 4);
    p[0x100] = a; p[0x101] = b; p[0x102] = c; p[0x103] = d;
}
static inline void c140b(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a) {
    u8 *d = (u8 *)e->x0 + e->x6 * 4;
    d = (u8 *)((u32)d + k * 4);
    d[0x140] = r; d[0x141] = g; d[0x142] = b; d[0x143] = a;
}
static inline void uvre(E8 *e, u32 k, u8 a, u8 b, u8 c, u8 d) {
    u8 *p = (u8 *)e->x0 + e->x6 * 4;
    e = (E8 *)(p + k * 4); p = (u8 *)e;
    p[0x100] = a; p[0x101] = b; p[0x102] = c; p[0x103] = d;
}
static inline void c140e(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a) {
    u8 *d = (u8 *)e->x0 + e->x6 * 4;
    e = (E8 *)(d + k * 4); d = (u8 *)e;
    d[0x140] = r; d[0x141] = g; d[0x142] = b; d[0x143] = a;
}
typedef struct { u8 r, g, b, a; } C4;
static inline void uA(E8 *e, u32 k, u8 a, u8 b, u8 c, u8 d) {
    C4 *q = &(&((C4 *)(e->x0 + 0x100))[e->x6])[k];
    q->r = a; q->g = b; q->b = c; q->a = d;
}
static inline void cA(E8 *e, u32 k, u8 r, u8 g, u8 b, u8 a) {
    C4 *q = &(&((C4 *)(e->x0 + 0x140))[e->x6])[k];
    q->r = r; q->g = g; q->b = b; q->a = a;
}
#define NEXT k++; if (k == 16) { k = 0; e++; }
void fn_800c17d0(O *o, S *s, int idx, u32 v) {
    E8 *e;
    u32 k;
    T *g = (T *)&D_802f60a8;
    { __typeof__(s->x0) _rp79 = s->x0; o->x0 = _rp79 + idx; }
    o->x4 = v;
    { o->x2c = D_802f60a8.a.y1 - D_802f60a8.a.y0 + 1; }
    e = &o->x0[o->x4 / 16];
    k = o->x4 - o->x4 / 16 * 16;
    { __typeof__(g->a.x0) _rp18 = g->a.x0; uA(e, k, _rp18, g->a.y0, g->a.x1, g->a.y1); }
    b180(e, k, 0);
    c140(e, k, 0x80, 0x80, 0x80, 0x80);
    o->x1c = D_802f60a8.b.y1 - D_802f60a8.b.y0 + 1;
    NEXT
    uA(e, k, g->b.x0, g->b.y0, g->b.x1, g->b.y1);
    b180(e, k, 0);
    c140(e, k, 0x20, 0, 0, 0x80);
    NEXT
    uA(e, k, g->b.x0, g->b.y0, g->b.x1, g->b.y1);
    b180(e, k, 0);
    c140(e, k, 0x60, 0x40, 0, 0x80);
    NEXT
    { __typeof__(g->b.y1) _rp85 = g->b.y1; uA(e, k, g->b.x0, g->b.y0, g->b.x1, _rp85); }
    b180(e, k, 0);
    c140(e, k, 0x80, 0, 0, 0x80);
    { const Rc *r = &D_802f60a8.c; o->x28 = r->x1 - r->x0 + 1;
    NEXT
    uA(e, k, r->x0, r->y0, r->x1, r->y1); }
    b180(e, k, 0);
    c140(e, k, 0x80, 0x80, 0x80, 0x80);
    { Rc *r = &NV.d; o->x20 = r->x1 - r->x0 + 1;
    o->x24 = r->y1 - r->y0 + 1;
    NEXT
    uA(e, k, r->x0, r->y0, r->x1, r->y1); }
    b180(e, k, 0);
    c140(e, k, 0x80, 0x80, 0x80, 0x80);
    { o->x34 = D_8038d1b4.xc; }
    o->x36 = D_8038d1b4.xe;
    o->x34 = o->x34 - (o->x20 - 14);
    o->x36 -= o->x24 - 4;
}
