/* 80084be0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80084be0_cpp */
//CPP
#include "match/ctx.h"

typedef short s16;
typedef float f32;
struct Half { s16 v; Half(s16 x) : v(x) {} };
struct Matrix {
    f32 m[16];
    Matrix(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15) {
        m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3;
        m[4] = a4; m[5] = a5; m[6] = a6; m[7] = a7;
        m[8] = a8; m[9] = a9; m[10] = a10; m[11] = a11;
        m[12] = a12; m[13] = a13; m[14] = a14; m[15] = a15;
    }
};
struct Element_80084c80 { int x[4]; Element_80084c80(); };    /* constructor 0x80084c80 */
/* the same first three objects open the initialiser 0x800a2c04 */
static Half g1(0x7fff);
static Half g2(0x4000);
Matrix below_80384b88(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
Element_80084c80 element_80384bc8[100];
