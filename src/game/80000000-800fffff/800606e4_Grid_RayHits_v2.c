/* 800606e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_RayHits_v2 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x0, y0, z0, w0, x1, y1, z1, w1; char st[0x30]; } Box;
extern u8 GridWalk_Start(Box *, int *, int *);
extern u8 GridWalk_Next(Box *, int *, int *);
extern u8 HullSet_SweepTestSkip8000(char *, V3 *, V3 *, void *, float);
static inline float clampc(float v) {
    if (v < 0.0f) return 0.0f;
    if (v >= 640.0f) return 639.999f;
    return v;
}
u8 Grid_RayHits_v2(char *g, V3 *a, const V3 *d, void *e, int *out, float r) {
    Box b;
    int ix, iz;
    int i;
    u8 done;
    float ex, ez;
    ez = a->z + d->z;
    ex = a->x + d->x;
    b.x0 = 320.0f + a->x;
    b.z0 = 320.0f + a->z;
    if (b.x0 < 0.0f) b.x0 = 0.0f;
    else if (b.x0 >= 640.0f) b.x0 = 639.999f;
    if (b.z0 < 0.0f) b.z0 = 0.0f;
    else if (b.z0 >= 640.0f) b.z0 = 639.999f;
    b.x1 = 320.0f + ex;
    b.z1 = 320.0f + ez;
    if (b.x1 < 0.0f) b.x1 = 0.0f;
    else if (b.x1 >= 640.0f) b.x1 = 639.999f;
    if (b.z1 < 0.0f) b.z1 = 0.0f;
    else if (b.z1 >= 640.0f) b.z1 = 639.999f;
    i = 1;
    done = GridWalk_Start(&b, &ix, &iz);
    if (HullSet_SweepTestSkip8000(g + ix * 0x2a80 + iz * 0x110, a, ((V3 *)d), e, r)) {
        if (out) *out = 1;
        return 1;
    }
    while (!done) {
        i++;
        done = GridWalk_Next(&b, &ix, &iz);
        if (HullSet_SweepTestSkip8000(g + ix * 0x2a80 + iz * 0x110, a, ((V3 *)d), e, r)) {
            if (out) *out = i;
            return 1;
        }
    }
    if (out) *out = i;
    return 0;
}
