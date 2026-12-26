/* 80181208 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_MergeArea */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
/* Names: as in SoundGrid_Update 80181718 */
struct Pt { f32 x, y; };
/* a group of characters with the same activity in neighbouring cells */
struct Group {
    u8 used : 1, f1 : 7;
    char p1[3];
    f32 count;
    char p8[4];
    f32 x, y, z;
    char p18[4];
    s8 cells;
    char p1d[3];
    struct Pt cell[4];
    f32 grid_x, grid_z;
    char p48[4];
    u8 humans, barbarians, skeletons, undead;
    char p50[4];
};
struct Row { struct Group c[5]; };    /* one for each of the five activities */
struct Cell { u8 c[0xac]; };
struct Col { struct Cell y[9]; };
struct B {
    char p0[0xe8];
    struct Row r[23];
    char pad[0x26e5 - 0x26a4];
    struct Col g[1];
};
struct GridCell { char p[5]; u8 group[1]; };    /* number of its group, for each activity */
f32 sda_m7dd0 = 2.0f;
static inline u32 cvt(f32 v) { return (u32)(int)v; }
void SoundGrid_MergeArea(struct GridCell *a, int i, struct GridCell *s, struct B *b) {
    u8 k = s->group[i];
    struct Group *src;
    struct Group *dst;
    int n;
    f32 inv;
    if (k == 0xff) return;
    src = &b->r[k].c[i];
    dst = &b->r[a->group[i]].c[i];
    if (src == dst) return;
    if (dst->cells + src->cells > 4) return;
    for (n = 0; n < src->cells; n++) {
        f32 x = src->cell[n].x;
        f32 y = src->cell[n].y;
        struct Pt *d = &dst->cell[dst->cells];
        d->x = x;
        d->y = y;
        dst->cells++;
        b->g[(u32)x].y[(u32)y].c[i] = a->group[i];
    }
    dst->skeletons += src->skeletons;
    dst->undead += src->undead;
    dst->humans += src->humans;
    dst->barbarians += src->barbarians;
    dst->count += src->count;
    dst->x += src->x;
    dst->y += src->y;
    dst->z += src->z;
    inv = 1.0f / sda_m7dd0;
    dst->x *= inv;
    dst->y *= inv;
    dst->z *= inv;
    {
        u32 u = cvt(dst->x + 320.0f);
        u32 v = cvt(dst->z + 320.0f);
        dst->grid_x = u >> 4;
        dst->grid_z = v >> 4;
    }
    src->count = 0.0f;
    src->used = 0;
    src->cells = 0;
}
