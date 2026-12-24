/* Grid_RayBlockedBothSides @ 80060904  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0xdac30 (thiscall on the grid, ret 0x10): end = p + d (0x1ad720), start and end shifted by 320 and clamped to [0, 640) in x and z, */
/* first cell from 0xe46f0 (GC 80078e34), then 0xe4380 (GC 80078ef0) until it reports the last one; each cell is tested with 0xe0f60 (GC 800863cc). */
/* Argument order (p, d, r, out) from the Xbox pushes; the grid has 40 cells per row (GC 0x2a80 / 0x110). */
/* Callees as the binary shows (issue #14): all three return a bool (GC tests the low byte, Xbox tests al); 80078ef0 reads the walk state up to +0x40. */
/* 80078e90..80078e9c write the two unsigned cell indices. 80078eb8 compares them unsigned. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
};
struct Cell { char p0[0x110]; };
struct Walk { f32 x0, y0, z0, w0; f32 x1, y1, z1, w1; char p20[0x44 - 0x20]; };
extern "C" u8 GridWalk_Start(Walk *w, u32 *row, u32 *col);
extern "C" u8 GridWalk_Next(Walk *w, u32 *row, u32 *col);
extern "C" u8 HullSet_SweepTestExtra(Cell *c, const V3 *p, const V3 *d, f32 r);

static inline void clampc(f32 &v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v >= 640.0f) {
        v = 639.999f;
    }
}

extern "C" u8 Grid_RayBlockedBothSides(Cell (*grid)[40], const V3 *p, const V3 *d, f32 r, int *out) {
    Walk w;
    u32 row, col;
    int n;
    u8 last;
    V3 end = *p + *d;
    w.x0 = p->x + 320.0f;
    w.z0 = p->z + 320.0f;
    clampc(w.x0);
    clampc(w.z0);
    w.x1 = end.x + 320.0f;
    w.z1 = end.z + 320.0f;
    clampc(w.x1);
    clampc(w.z1);
    n = 1;
    last = GridWalk_Start(&w, &row, &col);
    if (HullSet_SweepTestExtra(&grid[row][col], p, d, r)) {
        if (out) *out = n;
        return 1;
    }
    while (!last) {
        n++;
        last = GridWalk_Next(&w, &row, &col);
        if (HullSet_SweepTestExtra(&grid[row][col], p, d, r)) {
            if (out) *out = n;
            return 1;
        }
    }
    if (out) *out = n;
    return 0;
}
