/* 80245ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80245ac4 */
//CPP
#include "match/ctx.h"

/* Sets up a one-block tile holder at a place: copies the description d, centres the box 4 units below the place position,
   takes a block from the pool, loads palette and the 16 tiles, then clears each tile's last word to -1.
   Same template as 801c2b18 / 80244524 with a block count of 1. The empty 16-turn loop at the end is in the DOL
   (li/mtctr/bdnz to itself at 80245d3c..80245d44). */
/* ORIGINAL READS UNSET VALUE: the V4 made from the position never sets w; stfs f5,0x33c(r27) at 80245b6c stores whatever
   f5 held on entry (fix for PC port) */
#include "match/ctx.h"
typedef struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) { x = a; y = b; z = c; } } V4;
struct Quad { int x0, x4, x8, xc; };
struct Sheet { Quad quad[16]; int x100[16]; int *at(int i) { int *p = (int *)this + i; return p + 0x40; } };
struct E {
    Sheet *x0; u16 x4; u16 x6;
    int *clut() { return &x0->x100[x6]; }
    int *clut2() { int *p = (int *)x0 + x6; return p + 0x40; }
};
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { int x0; int x4; u16 x8; int xc; E *x10; Bits x14; E *x18; } Pool;
typedef struct { char p0[0x14]; float x14, x18, x1c; } Place;
struct D { Place *x0; u16 x4; u16 x6; float x8; u32 xc; float x10; u32 x14; };
typedef struct { char p0[0x14]; u16 x14; } Q;
typedef struct T {
    float x0; int x4; D x8; u8 x20; char p21[7]; u16 x28[1]; char p2a[2];
    E *x2c[16]; char p6c[0x32c - 0x6c]; Pool *x32c; V4 x330; float x340, x344, x348; char p34c[0x360 - 0x34c]; int x360, x364, x368; Q *x36c;
} T;
extern "C" char D_8038b774[];
extern "C" void fn_800a94d8(void *, int, int);
extern "C" void fn_8019a8f8(Q *, int, void *);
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
extern "C" void fn_80245ac4(T *t, const D &d, Q *q0) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 h;
    t->x8 = d;
    t->x36c = q0;
    t->x20 = 0;
    t->x0 = 0.0f;
    t->x330 = V4(d.x0->x14 - 4.0f, d.x0->x18 - 4.0f, d.x0->x1c - 4.0f);
    t->x340 = 8.0f;
    t->x344 = 8.0f;
    t->x348 = 8.0f;
    t->x360 = 0;
    t->x368 = 0;
    t->x364 = 0;
    t->x4 = -1;
    q = t->x36c;
    qx = q->x14;
    n = 0;
    for (m = 0; m < 1; m++) {
        h = palloc(t->x32c);
        t->x28[m] = h;
        fn_800a94d8(D_8038b774, t->x32c->x10[h].x4, qx);
        for (j = 0; j < 16 && n < 16; j++) {
            t->x2c[n] = &t->x32c->x18[(u16)(h * 16 + j)];
            int *page = (int *)t->x2c[n]->x0;
            page += t->x2c[n]->x6;
            fn_8019a8f8(q, 0, page + 0x40);
            n++;
        }
    }
    for (int i = 0; i < 16; i++) t->x2c[i]->x0->quad[t->x2c[i]->x6].xc = -1;
    for (int k = 0; k < 16; k++) {
    }
}

