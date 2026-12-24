/* 8003c758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PoseCache_GetMatrices */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
typedef float f32;
struct M44 { f32 m[16]; };
/* two rows of equal blocks: the first `firstCount` blocks have firstSize entries, the rest have restSize */
struct Pool {
    int x0;
    u32 firstCount;
    int restSize;
    int firstSize;
    char p10[0x24 - 0x10];
    M44 *first;
    M44 *rest;
};
extern "C" M44 *PoseCache_GetMatrices(Pool *p, u32 i) {
    if (i < p->firstCount) return &p->first[p->firstSize * i];
    return &p->rest[p->restSize * (i - p->firstCount)];
}
