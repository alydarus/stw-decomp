/* 8003f400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimClip_ScaleRootMotion */
/* Name: scales x and z of every key but the first and of the travel; AnimDb_Load 8003cc60 calls it for clips marked SCALED with the scale
   of the character. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vec3 { f32 x, y, z; };
struct Grid {
    int x0;
    Vec3 *points;
    int x8;
    u16 columns;
    u16 rows;
    char p10[0x14 - 0x10];
    Vec3 size;
};
/* scales x and z of every point but the first */
extern "C" void AnimClip_ScaleRootMotion(Grid *g, f32 scale) {
    for (u32 i = 1; i < g->columns * g->rows; i++) {
        g->points[i].x *= scale;
        g->points[i].z *= scale;
    }
    g->size.x *= scale;
    g->size.z *= scale;
}
