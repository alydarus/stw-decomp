/* 8008a494 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_IsDirectWalkBlocked */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 GetWalkableDistSq(void *, void *, float *);
extern u8 Path_SweepWalk(float, void *, void *, void *, short, short, void *, int);
u8 Path_IsDirectWalkBlocked(void *a, void *b, void *c, short s1, short s2, void *x, int y, float f) {
    u8 r = 1;
    float t;
    if (!GetWalkableDistSq(b, c, &t)) {
        r = 1;
    } else if (s1 == s2) {
        if (s1 == -1 && t > 25.0f) r = 1;
        else r = Path_SweepWalk(f, a, b, c, s1, s2, x, y);
    } else if (t < 144.0f) {
        r = Path_SweepWalk(f, a, b, c, s1, s2, x, y);
    }
    return r;
}
