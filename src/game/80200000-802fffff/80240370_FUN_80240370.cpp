/* 80240370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MoveOff__5ChaseFP4Vec3Ucf */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Vec3 { f32 x, y, z; };
enum { SIDE_Z_PLUS = 1, SIDE_Z_MINUS = 2, SIDE_X_PLUS = 4, SIDE_X_MINUS = 8 };
struct Chase { void MoveOff(Vec3 *at, u8 sides, f32 by); };
void Chase::MoveOff(Vec3 *at, u8 sides, f32 by) {
    if (sides & SIDE_X_PLUS) at->x += by;
    if (sides & SIDE_X_MINUS) at->x -= by;
    if (sides & SIDE_Z_PLUS) at->z += by;
    if (sides & SIDE_Z_MINUS) at->z -= by;
}
