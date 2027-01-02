/* 800601dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_SegmentIsBlocked; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* does the segment from p along d hit anything? Walks the cells of the 40 x 40 grid (16 units each, origin at -320) that it
   crosses, like 8005ffbc and 8005fb0c, and stops at the first hit; *steps gets the number of cells looked at.
   For steep segments (y part larger than the x/z part, squared length above 255) the part inside each cell is cut out first
   (GridWalk_ClipToCell) and tested against the bounds of the cell.
   SegmentMayHit(): the r == 0 half of the box test of the same name in 80087250. The Xbox build calls that test here (0xd8b30, from
   0xda902 and 0xda987) with r = 0; nothing of r is left in the DOL, so it is written without r.
   Search(): the loop is in an inline function, as in 8005f108, 8005f818 and 8005fb0c, which keep the same dead branch to the loop
   test behind "return 0" (here 0x800606c4); it starts at the test of the first cell, as there.
   __restrict on the grid: the DOL keeps the addresses of both corners (0x800603cc, 0x800603d4, 0x80060564, 0x8006056c) for the later
   comparisons; with a plain pointer the compiler folds them into the loads. The caller 800729fc has __restrict parameters as well.
   HullSet_SweepTestSkip2000 returns a byte here: 0x800604f0 and 0x80060688 test the low byte only. */
typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { float x, y, z, w; };
/* state of the cell walk: GridWalk_Start starts it, GridWalk_Next goes to the next cell; both return 1 at the last one */
struct Walk {
    V4 from, to;
    u32 x20, x24, x28, x2c;
    char x30, x31;
    u8 x32;
    char p33[5];
    float x38, x3c, x40;
};
struct Cell {
    char p0[8];
    V4 max, min;
    char p28[0xe8];
};
extern "C" {
u8 GridWalk_Start(Walk *w, u32 *ix, u32 *iz);
u8 GridWalk_Next(Walk *w, u32 *ix, u32 *iz);
void ClipToCell__8GridWalkFPC2V4PC2V4P2V4P2V4(Walk *w, const V4 *p, const V4 *d, V4 *from, V4 *delta);
u8 HullSet_SweepTestSkip2000(const Cell *c, const V4 *p, const V4 *d, int list, float r);
}
static inline void Clamp(float &value) {
    if (value < 0.0f) value = 0.0f;
    else if (value >= 640.0f) value = 639.999f;
}
/* world to grid coordinates */
static inline void ToGrid(V4 &corner, float px, float pz) {
    float x = 320.0f + px;
    float z = 320.0f + pz;
    corner.x = x;
    corner.z = z;
    Clamp(corner.x);
    Clamp(corner.z);
}
static inline void SetRay(Walk &walk, const V4 *from, const V4 *way) {
    float z = from->z + way->z, x = from->x + way->x;
    ToGrid(walk.from, from->x, from->z);
    ToGrid(walk.to, x, z);
}
static inline u8 SegmentMayHit(const Cell *cell, const V4 *from, const V4 *way) {
    const V4 *max = &cell->max;
    const V4 *min = &cell->min;
    if (from->y > max->y && from->y + way->y > max->y) return 0;
    if (from->z > max->z && from->z + way->z > max->z) return 0;
    if (from->x > max->x && from->x + way->x > max->x) return 0;
    if (from->z < min->z && from->z + way->z < min->z) return 0;
    if (from->x < min->x && from->x + way->x < min->x) return 0;
    if (from->y < min->y && from->y + way->y < min->y) return 0;
    return 1;
}
struct Grid {
    Cell cells[40][40];
    u8 Search(const V4 *from, const V4 *way, int list, int *steps, float r, Walk &walk, V4 &partFrom, V4 &partWay, u32 &cellX, u32 &cellZ,
              int &looked, u8 &mayHit, u8 &done, u8 steep) {
        if (mayHit && HullSet_SweepTestSkip2000(&cells[cellX][cellZ], from, way, list, r)) {
            if (steps) *steps = 1;
            return 1;
        }
        while (!done) {
            looked++;
            done = GridWalk_Next(&walk, &cellX, &cellZ);
            if (steep) {
                ClipToCell__8GridWalkFPC2V4PC2V4P2V4P2V4(&walk, from, way, &partFrom, &partWay);
                mayHit = SegmentMayHit(&cells[cellX][cellZ], &partFrom, &partWay);
            }
            if (mayHit && HullSet_SweepTestSkip2000(&cells[cellX][cellZ], from, way, list, r)) {
                if (steps) *steps = looked;
                return 1;
            }
        }
        if (steps) *steps = looked;
        return 0;
    }
};
extern "C" u8 Grid_SegmentIsBlocked(Grid *__restrict grid, const V4 *from, const V4 *way, int list, int *steps, float r) {
    Walk walk;
    V4 partFrom;
    V4 partWay;
    u32 cellX, cellZ;
    SetRay(walk, from, way);
    int looked = 1;
    u8 mayHit = 1;
    u8 steep = 0;
    partFrom = *from;
    partWay = *way;
    float flatSquared = way->x * way->x + way->z * way->z;
    float heightSquared = way->y * way->y;
    if (flatSquared < heightSquared && heightSquared + flatSquared > 255.0f) steep = 1;
    u8 done = GridWalk_Start(&walk, &cellX, &cellZ);
    if (steep) {
        ClipToCell__8GridWalkFPC2V4PC2V4P2V4P2V4(&walk, from, way, &partFrom, &partWay);
        mayHit = SegmentMayHit(&grid->cells[cellX][cellZ], &partFrom, &partWay);
    }
    return grid->Search(from, way, list, steps, r, walk, partFrom, partWay, cellX, cellZ, looked, mayHit, done, steep);
}
