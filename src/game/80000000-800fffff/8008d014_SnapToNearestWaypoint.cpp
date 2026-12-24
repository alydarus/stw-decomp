/* 8008d014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SnapToNearestWaypoint */
//CPP
#include "match/ctx.h"

/* Moves a point to the nearest active entry of its 16 x 16 cell of the collision grid (40 cells per row, as in 8008ab1c).
 * A cell count of 0 or -1 means no entries; the DOL reads the count once (8008d060).
 */
struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 len2() const { return x * x + y * y + z * z; }
};
struct V4 {
    f32 x, y, z, w;
    V3 operator-(const V4 &b) const
    {
        f32 dy = y - b.y;
        f32 dx = x - b.x;
        f32 dz = z - b.z;
        return V3(dx, dy, dz);
    }
};
struct Id {
    u16 id;
    u16 x2;
};
struct Cell {
    Id *list;
    u32 n;
    char p8[0x110 - 8];
};
struct Row {
    Cell c[0x28];
};
struct Ent {
    V4 pos;
    char p10[0x1a - 0x10];
    u8 on : 1;
    char p1b[0x20 - 0x1b];
};
extern "C" {
extern Row *sda_m7538;
extern Ent *sda_m733c;
void SnapToNearestWaypoint(V4 *p);
}
void SnapToNearestWaypoint(V4 *p)
{
    u32 n;
    Ent *all;
    Id *l;
    f32 by, bw;
    f32 bx = p->x, bz = p->z;
    Row *g = sda_m7538;
    u32 ix = (u32)(int)(bx + 320.0f) >> 4;
    u32 iz = (u32)(int)(bz + 320.0f) >> 4;
    n = g[ix].c[iz].n;
    if (n == 0 || n == 0xffffffff) return;
    f32 best = 3.4028235e38f;
    l = g[ix].c[iz].list;
    by = p->y;
    bw = p->w;
    all = sda_m733c;
    for (u32 i = 0; i < n; i++, l++) {
        Ent *e = &all[l->id];
        if (e->on) {
            f32 d = (e->pos - *p).len2();
            if (best > d) {
                best = d;
                bx = e->pos.x;
                by = e->pos.y;
                bz = e->pos.z;
                bw = e->pos.w;
            }
        }
    }
    p->x = bx;
    p->y = by;
    p->z = bz;
    p->w = bw;
}
