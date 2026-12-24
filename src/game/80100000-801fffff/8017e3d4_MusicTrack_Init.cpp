/* 8017e3d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Init */
/* ORIGINAL READS UNSET VALUE: f2 at 8017e3f4, f3 at 8017e3fc, f4 at 8017e404, f5 at 8017e408: nothing in the function sets them before the read. */
//CPP
#include "match/ctx.h"

typedef struct N N;
struct N { void *x0; N *x4; N *x8; };
struct F8 { u8 a0 : 1, a1 : 1; bool a2 : 1; u8 a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { int x0; u8 x4; F8 x2cValue; u8 x6; u8 x7; N *x8; N *xc; int x10; float x14; int x18; float x1c; float x20; float x24; float x28; float x2c; } L;
extern "C" u8 sda_m6cbd;
extern "C" char D_8032e2b0[];
extern "C" char D_802feb78[];
extern "C" void *MusicTrackList_GetOrAdd(void *);
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(N *e, void *n, N *prev) {
    e->x0 = n;
    e->x4 = prev;
    e->x8 = 0;
}
extern "C" void MusicTrack_Init(float x14Value, float x1cValue, float x28Value, float x24Value, float x2cValue, L *l, void *key, u8 b, int c, int d);
void MusicTrack_Init(float x14Value, float x1cValue, float x28Value, float x24Value, float x2cValue, L *l, void *key, u8 b, int c, int d) {
    void *n;
    N *e;
    if (sda_m6cbd == 0) return;
    l->x4 = 0;
    n = MusicTrackList_GetOrAdd(key);
    if (l->xc != 0) {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, l->xc);
        l->xc->x8 = e;
        l->xc = e;
    } else {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, 0);
        l->x8 = e;
        l->xc = e;
    }
    l->x4++;
    l->x14 = x14Value;
    l->x6 = b;
    l->x18 = d;
    l->x1c = x1cValue;
    l->x20 = x1cValue;
    l->x28 = x28Value;
    l->x24 = x24Value;
    l->x2c = x2cValue;
    l->x2cValue.a2 = c != 0;
}
