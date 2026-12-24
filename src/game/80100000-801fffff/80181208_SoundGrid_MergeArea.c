/* 80181208 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_MergeArea */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Pt { f32 x, y; };
struct C {
    u8 f0 : 1, f1 : 7;
    char p1[3];
    f32 x4;
    char p8[4];
    f32 xc, x10, x14;
    char p18[4];
    s8 x1c;
    char p1d[3];
    struct Pt pt[4];
    f32 x40, x44;
    char p48[4];
    u8 x4c, x4d, x4e, x4f;
    char p50[4];
};
struct Row { struct C c[5]; };
struct Cell { u8 c[0xac]; };
struct Col { struct Cell y[9]; };
struct B {
    char p0[0xe8];
    struct Row r[23];
    char pad[0x26e5 - 0x26a4];
    struct Col g[1];
};
struct A { char p[5]; u8 x5[1]; };
extern f32 sda_m7dd0;
static inline u32 cvt(f32 v) { return (u32)(int)v; }
void SoundGrid_MergeArea(struct A *a, int i, struct A *s, struct B *b) {
    u8 k = s->x5[i];
    struct C *src;
    struct C *dst;
    int n;
    f32 inv;
    if (k == 0xff) return;
    src = &b->r[k].c[i];
    dst = &b->r[a->x5[i]].c[i];
    if (src == dst) return;
    if (dst->x1c + src->x1c > 4) return;
    for (n = 0; n < src->x1c; n++) {
        f32 x = src->pt[n].x;
        f32 y = src->pt[n].y;
        struct Pt *d = &dst->pt[dst->x1c];
        d->x = x;
        d->y = y;
        dst->x1c++;
        b->g[(u32)x].y[(u32)y].c[i] = a->x5[i];
    }
    dst->x4e += src->x4e;
    dst->x4f += src->x4f;
    dst->x4c += src->x4c;
    dst->x4d += src->x4d;
    dst->x4 += src->x4;
    dst->xc += src->xc;
    dst->x10 += src->x10;
    dst->x14 += src->x14;
    inv = 1.0f / sda_m7dd0;
    dst->xc *= inv;
    dst->x10 *= inv;
    dst->x14 *= inv;
    {
        u32 u = cvt(dst->xc + 320.0f);
        u32 v = cvt(dst->x14 + 320.0f);
        dst->x40 = u >> 4;
        dst->x44 = v >> 4;
    }
    src->x4 = 0.0f;
    src->f0 = 0;
    src->x1c = 0;
}
