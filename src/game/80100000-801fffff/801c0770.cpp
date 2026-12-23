/* 801c0770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c0770 */
//CPP
#include "match/ctx.h"

/* Builds a 4 x 16 tile set: takes four blocks from pool p0, loads their palettes and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int x0; u16 x4; u16 x6; } E;
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int x4; u16 x8; char pa[2]; int xc; E *x10; Bits x14; E *x18; } Pool;
typedef struct { char p0[0x14]; u16 x14; } Q;
typedef struct T {
    char p0[0x50]; int x50; int x54; char p58[0x9c - 0x58]; u8 x9c; char p9d; u16 x9e[4]; char pa6[2];
    E *xa8[0x40]; char p1a8[0x9a8 - 0x1a8]; Pool *x9a8; char p9ac[0x9cc - 0x9ac]; Q *x9cc;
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
extern "C" void fn_801c0770(T *t, int a, Pool *p0, Q *q0) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    t->x9c = 0;
    t->x54 = -1;
    t->x50 = a;
    t->x9cc = q0;
    t->x9a8 = p0;
    q = t->x9cc;
    qx = q->x14;
    n = 0;
    for (m = 0; m < 4; m ++) {
        char *hp = (char *)t + m * 2;
        Pool *pl = t->x9a8;
        f = palloc(pl);
        *(u16 *)(hp + 0x9e) = f;
        Set__8ItemListFii(D_8038b774, (int)(t->x9a8->x10[f].x4), qx);
        for (j = 0; j < 16 && n < 0x40; j ++) {
            t->xa8[n] = &t->x9a8->x18[(u16)(f * 16 + j)];
            {
                char *pp = (char *)t->xa8[n]->x0;
                pp += t->xa8[n]->x6 * 4;
                fn_8019a8f8(q, 0, pp + 0x100);
            }
            n++;
        }
    }
    for (i = 0; i < 0x40; i ++) {
    }
}
