/* 8017e9e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017e9e0 */
/* ORIGINAL READS UNSET VALUE: f2 at 8017ea00, f3 at 8017ea08, f4 at 8017ea10, f5 at 8017ea14: nothing in the function sets them before the read. */
#include "match/ctx.h"
typedef struct N N;
struct N { int x0; N *x4; N *x8; };
typedef struct { int x0; N *x4; N *x8; int xc; u8 x10; u8 x11; u8 x12; u8 x13; float x14; int x18; float x1c; float x20; float x24; float x28; float x2c; u8 x30; } L;
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
extern char D_802feb78[];
extern int fn_80267de0(int);
extern void *fn_80268b30(int, char *, char *, int, int);
static inline void ct(N *e, int n, N *prev) {
    e->x0 = n;
    e->x4 = prev;
    e->x8 = 0;
}
void fn_8017e9e0(L *l, int key, u8 b, int c, int d, float x14Value, float x1cValue, float x28Value, float x24Value, float x2cValue, u8 unused) {
    int n;
    N *e;
    if (sda_m6cbd == 0) return;
    l->x10 = 0;
    n = fn_80267de0(key);
    if (l->x8 != 0) {
        e = (N *)fn_80268b30(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, l->x8);
        l->x8->x8 = e;
        l->x8 = e;
    } else {
        e = (N *)fn_80268b30(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, 0);
        l->x4 = e;
        l->x8 = e;
    }
    l->x10++;
    l->x14 = x14Value;
    l->x12 = b;
    l->x18 = d;
    l->x1c = x1cValue;
    l->x20 = x1cValue;
    l->x28 = x28Value;
    l->x24 = x24Value;
    l->x2c = x2cValue;
    l->x30 = c != 0;
}
