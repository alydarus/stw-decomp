/* 8005fe0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_DropPointToFloor */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { V3 p; V3 n; float a, b, c; } H;
extern void Grid_GetHeight(void *, V3 *, float *);
extern u8 HullSet_SweepVertical(void *, V3 *, V4 *, H *, int, float);
float Grid_DropPointToFloor(char *o, V3 *p) {
    float t;
    float d;
    Grid_GetHeight(o, p, &t);
    d = p->y - t;
    if (d > 0.0f) {
        H hit;
        V4 dir;
        dir.x = 0.0f;
        dir.z = 0.0f;
        dir.y = -d;
        if (HullSet_SweepVertical(o + (u32)(int)(p->x + 320.0f) / 16 * 0x2a80 + (u32)(int)(p->z + 320.0f) / 16 * 0x110, p, &dir, &hit, 3, 0.0f)) {
            d = p->y - hit.p.y;
        }
    }
    p->y -= d;
    return d;
}
