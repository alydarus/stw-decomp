/* 80244524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80244524 */
//CPP
#include "match/ctx.h"

/* Sets up a one-block tile holder: takes a block from pool p0, collects up to 16 tiles and loads the palette q0.
   Same template as 801c2b18 / 80242c2c / 8027adac / 801c0770 with a block count of 1: the DOL still builds the loop invariants
   ahead of everything (0xffff at 0x80244530, D_8038b774 at 0x8024454c), which a plain single block does not. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int x0; u16 x4; u16 x6; } E;
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { int x0; int x4; int x8; u16 xc; u16 pe; E *x10; Bits x14; E *x18; } Pool;
typedef struct { char p0[0x14]; u16 x14; } Q;
typedef struct T {
    char p0[0x10]; u16 x10[1]; char p12[0x114 - 0x12]; E *x114[16]; Pool *x154;
    float x158, x15c, x160, x164, x168, x16c, x170; char p174[4]; Q *x178; int x17c; int x180;
} T;
extern "C" char D_8038b774[];
extern "C" void fn_800a94d8(void *, int, int);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->xc != 0xffff) {
        u16 h = pl->xc;
        pl->x14[h] |= 1 << (h & 7);
        found = h;
        pl->x8++;
    } else {
        for (u16 i = 0; i < (u16)pl->x0; i++) {
            if (!(pl->x14[i] & (1 << (i & 7)))) {
                pl->x14[i] |= 1 << (i & 7);
                found = i;
                pl->x8++;
                break;
            }
        }
    }
    if (++pl->xc >= pl->x0) pl->xc = 0;
    if (pl->x14[pl->xc] & (1 << (pl->xc & 7))) pl->xc = 0xffff;
    return found;
}
extern "C" void fn_80244524(T *t, Pool *p0, Q *q0, int a, int b, float f) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 h;
    t->x178 = q0;
    t->x154 = p0;
    t->x17c = a;
    t->x180 = b;
    t->x158 = 0.0f;
    t->x15c = 0.0f;
    t->x160 = 0.0f;
    t->x164 = f;
    t->x168 = 0.0f;
    t->x16c = 0.0f;
    t->x170 = 0.0f;
    q = t->x178;
    qx = q->x14;
    n = 0;
    for (m = 0; m < 1; m++) {
        h = palloc(t->x154);
        t->x10[m] = h;
        for (j = 0; j < 16 && n < 0x10; j++) {
            t->x114[n] = &t->x154->x18[(u16)(h * 16 + j)];
            n++;
        }
        fn_800a94d8(D_8038b774, (int)(t->x154->x10[h].x4), qx);
    }
}



