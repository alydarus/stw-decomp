/* 800928a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func draw__1HFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Col {
    u8 r, g, b, a;
    Col() {}
    Col(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; }
    void set(Col c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};
struct C0 { char p[0x1c]; u8 x1c; u8 x1d; };
struct A { char p0[0xc0]; C0 *xc0; char pc4[0x18c - 0xc4]; void *x18c; char p190[0x233 - 0x190]; F8 x233; char p234[0x254 - 0x234]; int x254; };
static inline u8 busy(C0 *c) {
    u8 c0 = c->x1c, c1 = c->x1d;
    u8 r = 0;
    if (c0 || c1) r = 1;
    return r;
}
struct Spr { u16 x0; char p[0x216]; };
struct PP { void *x0; void *x4; };
struct G { char p[8]; PP *x8; };
struct SI { int v; SI(int a) : v(a) {} };
extern "C" {
extern u8 sda_m7eb0;
extern G *sda_m7310;
extern PP *sda_m72d4;
void Draw__13Kind_8031B168Fv(void *);
void fn_800845c0(void *, void *);
void fn_8020a9b8(Spr *, void *, int, int);
void fn_8020b398(Spr *, void *, int, int, int);
}
struct H {
    char p0[0x4d]; u8 x4d; char p4e[0xf58 - 0x4e]; A *xf58; char pf5c[4];
    Spr xf60, x1178, x1390, x15a8; u8 x17c0; char p17c1[0x19e0 - 0x17c1];
    Spr x19e0, x1bf8, x1e10, x2028; u8 x2240; char p2241[0x245c - 0x2241]; u8 x245c; char p245d[0x246c - 0x245d]; Col x246c;
    void draw();
};
void H::draw() {
    u8 r;
    void *v;
    if (!xf58) return;
    Draw__13Kind_8031B168Fv(this);
    A *a = xf58;
    if (!a->x233.a5) return;
    if (!sda_m7eb0) return;
    if (a->xc0) {
        r = 1;
        if (!busy(a->xc0) && a->x254 != 0x26) r = 0;
        x245c = r;
    } else {
        x245c = 0;
    }
    static SI s(200);
    if (x245c) {
        Col c(0xff, 0xc8, 0x8c, 0x80);
        x246c.set(c);
    }
    if (!x4d) {
        G *g = sda_m7310;
        if (g->x8) fn_800845c0(g->x8->x0, g->x8->x4);
    }
    v = xf58->x18c;
    if (xf60.x0) fn_8020a9b8(&xf60, v, 1, 0);
    if (x1178.x0) fn_8020a9b8(&x1178, v, 1, 0);
    if (x15a8.x0) fn_8020a9b8(&x15a8, v, 1, 0);
    if (!x245c) {
        v = xf58->x18c;
        if (x19e0.x0) fn_8020a9b8(&x19e0, v, 1, 0);
        if (x1bf8.x0) fn_8020a9b8(&x1bf8, v, 1, 0);
        if (x2028.x0) fn_8020a9b8(&x2028, v, 1, 0);
    }
    if (!x4d) {
        PP *q = sda_m72d4;
        if (q) fn_800845c0(q->x0, q->x4);
        v = xf58->x18c; if (x1178.x0) fn_8020b398(&x1178, v, (u32)(x17c0 * 0xff) >> 7, 1, 0);
        v = xf58->x18c; if (x1390.x0) fn_8020b398(&x1390, v, 0xff, 1, 0);
        if (!x245c) {
            v = xf58->x18c; if (x1bf8.x0) fn_8020b398(&x1bf8, v, (u32)(x2240 * 0xff) >> 7, 1, 0);
            v = xf58->x18c; if (x1e10.x0) fn_8020b398(&x1e10, v, 0xff, 1, 0);
        }
    }
}
