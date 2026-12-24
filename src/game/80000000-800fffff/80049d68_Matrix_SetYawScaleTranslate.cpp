/* 80049d68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Matrix_SetYawScaleTranslate */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; };
struct M44 {
    float m[4][4];
    float &operator()(int r, int c) { return m[r][c]; }
    void RotY(float c, float s) {
        (*this)(0, 0) = c; (*this)(0, 2) = s; (*this)(2, 0) = -s; (*this)(2, 2) = c; (*this)(3, 3) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(3, 0) = 0.0f; (*this)(1, 0) = 0.0f; (*this)(3, 2) = 0.0f; (*this)(1, 2) = 0.0f; (*this)(3, 1) = 0.0f; (*this)(2, 1) = 0.0f; (*this)(0, 1) = 0.0f; (*this)(2, 3) = 0.0f; (*this)(1, 3) = 0.0f; (*this)(0, 3) = 0.0f;
    }
    void ScaleRows(float k) {
        for (int c = 0; c < 4; c++) { (*this)(0, c) *= k; (*this)(1, c) *= k; (*this)(2, c) *= k; }
    }
    void SetTrans(const V3 &v) { (*this)(0, 3) = v.x; (*this)(1, 3) = v.y; (*this)(2, 3) = v.z; }
};
struct O { char p[0x40]; M44 m; };
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Matrix_SetYawScaleTranslate(O *o, float a, float s, const V3 *v) {
    float c = cos(a);
    float sn = sin(a);
    o->m.RotY(c, sn);
    o->m.ScaleRows(s);
    o->m.SetTrans(*v);
}
