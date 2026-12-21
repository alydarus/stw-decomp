/* Matrix_multiply @ 8007b548  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007b548; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 8007abfc passes root and bone, then parent and child matrices. Each result is their 4x4 product. */
//CPP
#include "match/ctx.h"


// 4x4 matrix product a * b, returned by value (callers pass the address of the result first).
struct Matrix {
    float m[4][4];
    float *operator[](int i) { return m[i]; }
    const float *operator[](int i) const { return m[i]; }
};
extern "C" Matrix Matrix_multiply(const Matrix &a, const Matrix &b) {
    Matrix t;
    for (int i = 0; i < 4; i++) {
        t[i][0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0] + a[i][3] * b[3][0];
        t[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1] + a[i][3] * b[3][1];
        t[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2] + a[i][3] * b[3][2];
        t[i][3] = a[i][0] * b[0][3] + a[i][1] * b[1][3] + a[i][2] * b[2][3] + a[i][3] * b[3][3];
    }
    return t;
}
