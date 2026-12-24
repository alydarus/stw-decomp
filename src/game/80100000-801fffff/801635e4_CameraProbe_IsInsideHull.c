/* 801635e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraProbe_IsInsideHull */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x18]; float f; } O;
typedef struct { char c[0x110]; } Cell;
extern Cell (*sda_m7538)[40];
extern u8 HullSet_ContainsPointSkip8000(Cell *, const V3 *, float);
u8 CameraProbe_IsInsideHull(const O *o, const V3 *p) {
    Cell (*g)[40];
    unsigned cx, cz;
    g = sda_m7538;
    cx = (unsigned)(int)(320.0f + p->x) >> 4;
    cz = (unsigned)(int)(320.0f + p->z) >> 4;
    return HullSet_ContainsPointSkip8000(&g[cx][cz], p, o->f);
}
