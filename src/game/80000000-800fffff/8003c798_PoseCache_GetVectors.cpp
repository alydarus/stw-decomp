/* 8003c798 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PoseCache_GetVectors */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
/* two rows of equal blocks: the first `firstCount` blocks have firstSize entries, the rest have restSize */
struct Pool {
    int x0;
    u32 firstCount;
    int restSize;
    int firstSize;
    char p10[0x30 - 0x10];
    Vec4 *first;
    Vec4 *rest;
};
extern "C" Vec4 *PoseCache_GetVectors(Pool *p, u32 i) {
    if (i < p->firstCount) return &p->first[p->firstSize * i];
    return &p->rest[p->restSize * (i - p->firstCount)];
}
