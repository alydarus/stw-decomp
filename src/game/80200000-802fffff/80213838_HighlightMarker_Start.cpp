/* 80213838 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HighlightMarker_Start */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Color {
    u8 r, g, b, a;
    void Set(Color c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};
extern "C" {
double cos(double);
double sin(double);
}
static inline int Round(float v) {
    if (v >= 0.0f) return (int)(v + 0.5f);
    return (int)(v - 0.5f);
}
static inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
struct Matrix {
    float m[4][4];
    void SetIdentity() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
    void RotateX(float c, float s) {
        for (int i = 0; i < 4; i++) {
            float y = m[1][i];
            m[1][i] = y * c - s * m[2][i];
            m[2][i] = y * s + c * m[2][i];
        }
    }
    void RotateY(float angle) {
        float a = Wrap(angle);
        float c = cos(a);
        float s = sin(a);
        for (int i = 0; i < 4; i++) {
            float x = m[0][i];
            m[0][i] = x * c + s * m[2][i];
            m[2][i] = c * m[2][i] - x * s;
        }
    }
    void RotateZ(float angle) {
        float a = Wrap(angle);
        float c = cos(a);
        float s = sin(a);
        for (int i = 0; i < 4; i++) {
            float x = m[0][i];
            m[0][i] = x * c - s * m[1][i];
            m[1][i] = x * s + c * m[1][i];
        }
    }
    void Scale(float k) {
        for (int i = 0; i < 4; i++) {
            m[0][i] *= k;
            m[1][i] *= k;
            m[2][i] *= k;
        }
    }
    void Move(float x, float y, float z) {
        float *row = m[0];
        for (int i = 0; i < 4; i++) {
            row[i] += x * m[3][i];
            m[1][i] += y * m[3][i];
            m[2][i] += z * m[3][i];
        }
    }
};
/* the matrix that is filled in on first use */
extern Matrix identity_8034c0fc;
extern s8 sda_m7939;
static inline const Matrix &Identity() {
    if (!sda_m7939) {
        identity_8034c0fc.SetIdentity();
        sda_m7939 = 1;
    }
    return identity_8034c0fc;
}
struct Blade {
    char p0[0xc];
    Color color;
    char p10[4];
    Matrix at;
};
struct HighlightMarker {
    char p0[4];
    Blade blade[3];
    char p100[0xc];
    Matrix matrix[3];
    Matrix *MatrixAt(int i) { Matrix *first = matrix; return first + i; }
};
Vec4 bladeAngle_803dfaac[3];
extern const Color bladeColor_80306f08[3] = { { 64, 0, 0, 128 }, { 80, 0, 0, 128 }, { 96, 0, 0, 128 } };
extern const Color bladeColor_80306f14[3] = { { 64, 64, 64, 128 }, { 80, 80, 80, 128 }, { 96, 96, 96, 128 } };
extern "C" void HighlightMarker_Start(HighlightMarker *b, const Vec3 *pos, int kind);
/* puts the three blades around a point, each turned its own way */
void HighlightMarker_Start(HighlightMarker *b, const Vec3 *pos, int kind) {
    float z, y, x;
    x = pos->x;
    y = pos->y;
    z = pos->z;
    for (int i = 0; i < 3; i++) {
        Matrix *m = b->MatrixAt(i);
        *m = Identity();
        float a = Wrap(bladeAngle_803dfaac[i].x);
        float c = cos(a);
        float s = sin(a);
        m->RotateX(c, s);
        m->RotateY(bladeAngle_803dfaac[i].y);
        m->RotateZ(bladeAngle_803dfaac[i].z);
        m->Scale(1.5f);
        m->Move(x, y, z);
        b->blade[i].at = *m;
        if (kind != 13 && kind != 14 && kind != 15) b->blade[i].color.Set(bladeColor_80306f14[i]);
        else b->blade[i].color.Set(bladeColor_80306f08[i]);
    }
}
