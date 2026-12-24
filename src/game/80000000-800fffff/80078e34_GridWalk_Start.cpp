/* 80078e34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridWalk_Start */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { f32 x, y, z, w; };
/* state of the cell walk: this starts it, GridWalk_Next goes to the next cell; both return 1 at the last one */
struct Walk {
    V4 from, to;
    u32 x, z, lastX, lastZ;
};
extern "C" void GridWalk_Init(Walk *);
/* cells are 16 units wide */
static inline void CellOf(f32 x, f32 z, u32 *cellX, u32 *cellZ) {
    *cellX = (u32)(int)x / 16;
    *cellZ = (u32)(int)z / 16;
}
extern "C" u8 GridWalk_Start(Walk *w, u32 *x, u32 *z) {
    CellOf(w->to.x, w->to.z, &w->lastX, &w->lastZ);
    CellOf(w->from.x, w->from.z, x, z);
    w->x = *x;
    w->z = *z;
    if (w->lastX == *x && w->lastZ == *z) return 1;
    GridWalk_Init(w);
    return 0;
}
