/* fn_80273714 @ 80273714  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Static initialiser of one C++ unit, .ctors entry 802de3d0. */
#include "match/ctx.h"
/* what every unit gets from the shared headers: two halfwords and a view matrix 2000 units back (compare 80293d74) */
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Matrix {
    f32 m[4][4];
    Matrix(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
           f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};
static Half sda_m6180(0x7fff);
static Half sda_m617c(0x4000);
static Matrix D_80453598(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
