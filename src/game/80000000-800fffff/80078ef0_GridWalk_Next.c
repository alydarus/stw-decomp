/* GridWalk_Next @ 80078ef0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridWalk_Next; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Walk: the state 8005f108, 8005ffbc, 800601dc and others keep while they visit the cells of the grid (16 units per cell, 80078e34)
 * that a segment crosses: GridWalk_Start (80078e34), then GridWalk_Next (80078ef0) until one returns 1.
 * Goes to the next cell; at a corner both x and z step. Fields as set by GridWalk_Init (80078c0c). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    V4 from, to;
    u32 x, z;            /* the cell now */
    u32 lastX, lastZ;    /* the cell of the end point */
    s8 stepX, stepZ;     /* 1, -1 or 0: added to x and z by GridWalk_Next */
    u8 zMajor;          /* 80078c0c selects z when abs(dz) >= abs(dx) */
    char p33;
    f32 ratio;           /* longer over shorter side */
    f32 crossing;        /* a cell's 16 units on the shorter axis, measured along the longer one */
    f32 toNextX, toNextZ; /* distance left to the next cell border in x and in z, both along the longer axis */
} Walk;
static inline void stepX(Walk *w) {
    if (w->zMajor) w->toNextX = w->crossing;
    else w->toNextX = 16.0f;
    w->x += w->stepX;
}
static inline void stepZ(Walk *w) {
    if (w->zMajor) w->toNextZ = 16.0f;
    else w->toNextZ = w->crossing;
    w->z += w->stepZ;
}
static inline u8 near(float a, float b, float e) {
    u8 r = 0;
    if (a <= b + e && b - e <= a) r = 1;
    return r;
}
u8 GridWalk_Next(Walk *w, u32 *ix, u32 *iz) {
    float b = w->toNextZ;
    float a = w->toNextX;
    if (near(a, b, 0.0005f)) {
        if (w->x != w->lastX && w->z != w->lastZ) {
            stepX(w);
            stepZ(w);
        } else if (w->x == w->lastX) {
            w->toNextX -= b;
            stepZ(w);
        } else {
            w->toNextZ -= a;
            stepX(w);
        }
    } else if (a < b) {
        w->toNextZ -= a;
        stepX(w);
    } else {
        w->toNextX -= b;
        stepZ(w);
    }
    *ix = w->x;
    *iz = w->z;
    if (w->lastX == *ix && w->lastZ == *iz) return 1;
    return 0;
}
