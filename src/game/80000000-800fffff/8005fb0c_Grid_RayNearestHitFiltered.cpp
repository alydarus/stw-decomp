/* 8005fb0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_RayNearestHitFiltered */
//CPP
#include "match/ctx.h"

/* walks the cells of the 40 x 40 grid (16 units each, origin at -320) that the ray from p along d crosses and keeps
   the hit with the smallest x14. Part of the body is an inline function in the original: the DOL keeps the dead branch of its
   "return 0" (0x8005fdc4); written straight into this function the two instructions there are missing. Where the inline starts
   is not known; Search() is a guess. x1c is copied through the stack (0x8005fcc4), as a 4-byte struct is and a u32 is not. */
typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct C4 { u8 c[4]; };
struct Hit {
    float x0, x4, x8, xc;
    int x10;
    float x14;
    short x18, x1a;
    C4 x1c;
    Hit() {}
};
/* state of the cell walk: GridWalk_Start starts it, GridWalk_Next goes to the next cell; both return 1 at the last one */
struct Walk {
    V4 from, to;
    u32 x20, x24, x28, x2c;
    char x30, x31;
    u8 x32;
    char p33[5];
    float x38, x3c, x40;
};
struct Cell { char p[0x110]; };
extern "C" {
u8 GridWalk_Start(Walk *w, u32 *ix, u32 *iz);
u8 GridWalk_Next(Walk *w, u32 *ix, u32 *iz);
u8 HullSet_SweepSkip8000(Cell *c, const V3 *p, const V3 *d, Hit *hit, u8 k, float r);
}
static inline void Clamp(float &v) {
    if (v < 0.0f) v = 0.0f;
    else if (v >= 640.0f) v = 639.999f;
}
/* world to grid coordinates */
static inline void ToGrid(V4 &to, float px, float pz) {
    float x = 320.0f + px;
    float z = 320.0f + pz;
    to.x = x;
    to.z = z;
    Clamp(to.x);
    Clamp(to.z);
}
static inline void SetRay(Walk &w, const V3 *p, const V3 *d) {
    float z = p->z + d->z, x = p->x + d->x;
    ToGrid(w.from, p->x, p->z);
    ToGrid(w.to, x, z);
}
struct Grid {
    Cell cells[40][40];
    u8 Search(float r, const V3 *p, const V3 *d, Hit *hit, u8 k, int *steps, Walk &w, u32 &ix, u32 &iz, Hit &best,
              int &n, u8 &found, u8 &done) {
        if (HullSet_SweepSkip8000(&cells[ix][iz], p, d, hit, k, r)) {
            best = *hit;
            found = 1;
        }
        while (!done) {
            n++;
            done = GridWalk_Next(&w, &ix, &iz);
            if (HullSet_SweepSkip8000(&cells[ix][iz], p, d, hit, k, r)) {
                if (hit->x14 < best.x14) best = *hit;
                found = 1;
            }
        }
        if (steps) *steps = n;
        if (found) {
            *hit = best;
            return 1;
        }
        return 0;
    }
};
extern "C" u8 Grid_RayNearestHitFiltered(Grid *g, const V3 *p, const V3 *d, Hit *hit, u8 k, int *steps, float r) {
    Hit best;
    Walk w;
    u32 ix, iz;
    SetRay(w, p, d);
    best.x14 = 100.0f;
    int n = 1;
    u8 found = 0;
    u8 done = GridWalk_Start(&w, &ix, &iz);
    return g->Search(r, p, d, hit, k, steps, w, ix, iz, best, n, found, done);
}
