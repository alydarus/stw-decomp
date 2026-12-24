/* 8008b3a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IsSlopeWalkable */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
extern float sda2_K8b3a4;
int IsSlopeWalkable(V3 *a, V3 *b) {
    float ay = a->y;
    float by = b->y;
    float k = sda2_K8b3a4;
    u8 ok = 0;
    float dx, dy, dz;
    if (ay <= by + k && by - k <= ay) ok = 1;
    if (ok) return 1;
    dy = by - ay;
    dz = b->z - a->z;
    dx = b->x - a->x;
    return dy * dy <= dx * dx + dz * dz;
}
