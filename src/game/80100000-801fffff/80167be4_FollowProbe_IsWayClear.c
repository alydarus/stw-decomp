/* 80167be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_IsWayClear */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern u8 CameraProbe_TracePoint(void *, V3 *, void *, V4 *);
u8 IsWayClear__11FollowProbeFRC4Vec4RC10FocusPointf(void *a, V3 *b, void *c, float r) {
    V4 out;
    u8 res = 1;
    if (CameraProbe_TracePoint(a, b, c, &out)) {
        float dd[4];
        V3 *d = (V3 *)dd;
        float rr = r * r;
        d->y = out.y - b->y;
        d->z = out.z - b->z;
        d->x = out.x - b->x;
        if (d->x * d->x + d->y * d->y + d->z * d->z < rr) res = 0;
    }
    return res;
}
