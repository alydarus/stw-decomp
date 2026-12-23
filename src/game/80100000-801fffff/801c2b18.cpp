/* 801c2b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c2b18 */
//CPP
#include "match/ctx.h"

/* Builds a 5 x 16 tile set at position d: takes five blocks from the pool at 0xb6c, loads their palettes and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
#include "match/ctx.h"
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { int x0; u16 x4; u16 x6; } E;
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int x4; u16 x8; char pa[2]; int xc; E *x10; Bits x14; E *x18; } Pool;
typedef struct { char p0[0x14]; float x14, x18, x1c; } Pp;
struct D { Pp *x0; u16 x4; u16 x6; float x8; u32 xc; float x10; D &operator=(const D &o) { x0 = o.x0; x4 = o.x4; x6 = o.x6; x8 = o.x8; xc = o.xc; x10 = o.x10; return *this; } };
typedef struct { char p0[0x14]; u16 x14; } Q;
typedef struct T {
    int x0; D x4; u8 x18; char p19[7]; u16 x20[6];
    E *x2c[0x50]; char p16c[0xb6c - 0x16c]; Pool *xb6c; V4 xb70; float xb80, xb84, xb88; char pb8c[0xba0 - 0xb8c]; u32 xba0, xba4, xba8; Q *xbac;
} T;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void fn_8019a8f8(Q *, int, char *);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->x8 != 0xffff) {
        u16 h = pl->x8;
        pl->x14[h] |= 1 << (h & 7);
        found = h;
        pl->x4++;
    } else {
        for (int i = 0; i < pl->xc; i++) {
            if (!(pl->x14[i] & (1 << (i & 7)))) {
                pl->x14[i] |= 1 << (i & 7);
                found = i;
                pl->x4++;
                break;
            }
        }
    }
    if (++pl->x8 >= pl->xc) pl->x8 = 0;
    if (pl->x14[pl->x8] & (1 << (pl->x8 & 7))) pl->x8 = 0xffff;
    return found;
}
extern "C" void fn_801c2b18(T *t, D d, Q *q0) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    V4 r;
    t->x4 = d;
    t->xbac = q0;
    t->x18 = 0;
    D3 lo(d.x0->x14 - 4.0f, d.x0->x18 - 4.0f, d.x0->x1c - 4.0f);
    r.x = lo.x;
    r.y = lo.y;
    r.z = lo.z;
    t->xb70.x = r.x;
    t->xb70.y = r.y;
    t->xb70.z = r.z;
    t->xb70.w = r.w;   /* ORIGINAL READS UNSET VALUE: r.w is never set (DOL stfs f5, 0xb7c(r22), f5 never written; fix for PC port) */
    t->xb80 = 8.0f;
    t->xb84 = 8.0f;
    t->xb88 = 8.0f;
    t->xba0 = 0;
    t->xba8 = 0;
    t->xba4 = 0;
    t->x0 = -1;
    q = t->xbac;
    qx = q->x14;
    n = 0;
    for (m = 0; m < 5; m ++) {
        char *hp = (char *)t + m * 2;
        Pool *pl = t->xb6c;
        f = palloc(pl);
        *(u16 *)(hp + 0x20) = f;
        Set__8ItemListFii(D_8038b774, (int)(t->xb6c->x10[f].x4), qx);
        for (j = 0; j < 16 && n < 0x50; j ++) {
            t->x2c[n] = &t->xb6c->x18[(u16)(f * 16 + j)];
            {
                char *pp = (char *)t->x2c[n]->x0;
                pp += t->x2c[n]->x6 * 4;
                fn_8019a8f8(q, 0, pp + 0x100);
            }
            n++;
        }
    }
    for (i = 0; i < 0x50; i ++) {
    }
}

