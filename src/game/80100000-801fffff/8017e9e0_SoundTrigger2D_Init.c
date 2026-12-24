/* 8017e9e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Init */
#include "match/ctx.h"
typedef struct N N;
struct N { void *x0; N *x4; N *x8; };
typedef struct { int x0; N *x4; N *x8; int xc; u8 x10; u8 x11; u8 x12; u8 x13; float x14; int x18; float x1c; float x20; float x24; float x28; float x2c; u8 x30; } L;
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
extern char D_802feb78[];
extern void *SoundStream_Load(void *);
extern void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(N *e, void *n, N *prev) {
    e->x0 = n;
    e->x4 = prev;
    e->x8 = 0;
}
void SoundTrigger2D_Init(L *l, void *key, u8 b, float x14Value, float x1cValue, float x28Value, float x24Value, float x2cValue, int c, int d, u8 unused) {
    void *n;
    N *e;
    if (sda_m6cbd == 0) return;
    l->x10 = 0;
    n = SoundStream_Load(key);
    if (l->x8 != 0) {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, l->x8);
        l->x8->x8 = e;
        l->x8 = e;
    } else {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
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
