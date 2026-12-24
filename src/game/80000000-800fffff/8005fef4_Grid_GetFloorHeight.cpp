/* Grid_GetFloorHeight @ 8005fef4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * HullSet_SweepVertical: GC 0x80086d5c saves f1 for the comparison at 0x80086d84; all eight direct calls test its low byte, including 0x8005ff94.
 * GC 0x8005ff40 and 0x8005ff50 put the direction and result 16 bytes apart; 0x800871cc..0x80087210 fills the 32-byte result.
 * GC 0x8005ff5c..0x8005ff84 converts signed coordinates, shifts them logically and applies the two grid strides.
 * Grid_GetHeight: GC 0x80071988/0x8007198c read x/z through r4 and 0x80071a38 writes the height through the saved r5.
 */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    char p[0x110];
} Cell;
typedef struct {
    Cell cells[40][40];
} Grid;
typedef struct {
    Vec3 p;
    f32 xc;
    s32 x10;
    f32 x14;
    s16 x18;
    s16 x1a;
    s32 x1c;
} H20;

extern "C" void Grid_GetHeight(Grid *g, const Vec3 *p, f32 *out);
extern "C" u8 HullSet_SweepVertical(Cell *c, const Vec3 *p, const Vec4 *d, H20 *h, int n, f32 k);

extern "C" f32 Grid_GetFloorHeight(Grid *g, const Vec3 *p)
{
    f32 y;
    Vec4 d;
    H20 h;
    f32 dy;
    u32 ux, uz;

    Grid_GetHeight(g, p, &y);
    dy = p->y - y;
    if (dy > 0.0f) {
        d.x = 0.0f;
        d.y = -dy;
        d.z = 0.0f;
        ux = (s32)(320.0f + p->x);
        uz = (s32)(320.0f + p->z);
        if (HullSet_SweepVertical(&g->cells[ux >> 4][uz >> 4], p, &d, &h, 1, 0.0f)) {
            return h.p.y;
        }
    }
    return y;
}
