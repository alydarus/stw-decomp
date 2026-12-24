/* 80071118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_PutPointOnGround */
//CPP
#include "match/ctx.h"

/* Puts a point on the ground: finds the 16 x 16 cell of the 40 x 40 grid under it (world origin at 320, 320), reads the
   height and normal of the cell's height map, then asks the cell's collision mesh (HullSet_SweepVertical, mode 3) whether something is
   hit on the way down to that height; a hit gives its own height and normal, otherwise the map normal is normalised.
   grid_coords is the inline of the clean sibling 80071978. Cell.heights at +0x98 is passed at 800711d8.
   HullSet_SweepVertical: the result is tested as a byte (clrlwi. at 8007121c); its last argument is the 0.0 left in f1 (800711ec). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Hit { int x0; f32 y; int x8, xc; V4 *normal; int x14[3]; };
extern "C" f32 HeightMap_SampleWithNormal(f32 *g, int ix, int iz, V4 *out, f32 tx, f32 tz);
struct Cell {
    char x0[0x98];
    f32 heights[30];
    f32 height(int sx, int sz, V4 *normal, f32 tx, f32 tz) { return HeightMap_SampleWithNormal(heights, sx, sz, normal, tx, tz); }
};
struct Grid { Cell c[40][40]; };
extern "C" u8 HullSet_SweepVertical(Cell *, const V4 *, const V4 *, Hit *, int, f32);
static inline void normalise(V4 *v) {
    f32 xx, yy, zz;
    xx = v->x * v->x;
    yy = v->y * v->y;
    zz = v->z * v->z;
    f32 inv = 1.0f / My_sqrtf(zz + (xx + yy));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}
static inline void grid_coords(const V4 *p, u32 *cx, u32 *cz, u32 *sx, u32 *sz, f32 *tx, f32 *tz) {
    f32 gx = 320.0f + p->x;
    f32 gz = 320.0f + p->z;
    u32 ux = (s32)gx;
    u32 uz = (s32)gz;
    *cx = ux >> 4;
    *cz = uz >> 4;
    *sx = ux >> 2;
    *sz = uz >> 2;
    *tx = 0.25f * (gx - (f32)(*sx << 2));
    *tz = 0.25f * (gz - (f32)(*sz << 2));
    *sx -= *cx << 2;
    *sz -= *cz << 2;
}

extern "C" void Grid_PutPointOnGround(Grid *g, V4 *p, V4 *out) {
    Hit hit;
    u32 cx, cz, sx, sz;
    f32 tx, tz;
    grid_coords(p, &cx, &cz, &sx, &sz, &tx, &tz);
    Cell *c = &g->c[cx][cz];
    f32 h = c->height(sx, sz, out, tx, tz);
    V4 d(0.0f, h - p->y, 0.0f);
    if (HullSet_SweepVertical(c, p, &d, &hit, 3, 0.0f)) {
        h = hit.y;
        *out = *hit.normal;
    } else {
        normalise(out);
    }
    p->y = h;
}
