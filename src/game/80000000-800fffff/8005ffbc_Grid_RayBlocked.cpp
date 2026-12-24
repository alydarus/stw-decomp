/* Grid_RayBlocked @ 8005ffbc  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Same grid walk as 80060904 and 8005f5f8: Xbox pair 0xda530 (thiscall on the grid, ret 0x14)
   takes (p, d, face, r, out); end = p + d (0x1ad720), both ends shifted by 320 and clamped to [0, 640) in x and z, the
   first cell from 80078e34 (Xbox 0xe46f0), then 80078ef0 (0xe4380) until it reports the last one, each cell
   tested by 80085a68 (Xbox 0xe0a10) with the face index (80085a68 compares it with 4 at 80085cac and scales it
   at 80085ccc). The grid has 40 cells of 0x110 bytes per row.
   Callees as the binary shows (issue #14): the three return a bool (80060128 and 8006018c test the low byte);
   80078ef0 reads the walk state up to +0x40; 80078e90..9c write two unsigned cell indices. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
};

struct Cell_8005ffbc {
    u8 data[0x110];
};

/* walk state: start at +0, end at +0x10, the rest belongs to the walker */
struct Walk_8005ffbc {
    f32 sx, sy, sz, sw;
    f32 ex, ey, ez, ew;
    u8 rest[0x44 - 0x20];
};

extern "C" {
u8 GridWalk_Start(Walk_8005ffbc *w, u32 *row, u32 *col);
u8 GridWalk_Next(Walk_8005ffbc *w, u32 *row, u32 *col);
u8 HullSet_SweepTest(Cell_8005ffbc *c, const V3 *p, const V3 *d, int face, f32 r);
}

static inline void into_grid(f32 &v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v >= 640.0f) {
        v = 639.999f;
    }
}

extern "C" u8 Grid_RayBlocked(Cell_8005ffbc (*grid)[40], const V3 *p, const V3 *d, int face, f32 r, int *out) {
    Walk_8005ffbc w;
    u32 row, col;
    int tested;
    u8 last;
    V3 end = *p + *d;
    w.sx = p->x + 320.0f;
    w.sz = p->z + 320.0f;
    into_grid(w.sx);
    into_grid(w.sz);
    w.ex = end.x + 320.0f;
    w.ez = end.z + 320.0f;
    into_grid(w.ex);
    into_grid(w.ez);
    tested = 1;
    last = GridWalk_Start(&w, &row, &col);
    if (HullSet_SweepTest(&grid[row][col], p, d, face, r)) {
        if (out) *out = tested;
        return 1;
    }
    while (!last) {
        tested++;
        last = GridWalk_Next(&w, &row, &col);
        if (HullSet_SweepTest(&grid[row][col], p, d, face, r)) {
            if (out) *out = tested;
            return 1;
        }
    }
    if (out) *out = tested;
    return 0;
}
