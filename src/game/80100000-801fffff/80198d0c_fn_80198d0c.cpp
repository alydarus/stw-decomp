/* fn_80198d0c @ 80198d0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Static initialiser, listed at 0x802de160. The shared pair and matrix (as in 80012ae8), three vectors, twelve values 1 / length and one distance. */
#include "match/ctx.h"

struct U16Value { u16 value; U16Value(u16 v) : value(v) {} };
static U16Value a(0x7fff);
static U16Value b(0x4000);
struct Matrix44 {
    f32 m[16];
    Matrix44(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7,
             f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15) {
        m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3;
        m[4] = a4; m[5] = a5; m[6] = a6; m[7] = a7;
        m[8] = a8; m[9] = a9; m[10] = a10; m[11] = a11;
        m[12] = a12; m[13] = a13; m[14] = a14; m[15] = a15;
    }
};
#include "include/game/inl_shared.h"
extern f32 D_80478758;       /* length of a frame */

struct Vec4 {
    f32 x, y, z, w;    /* w is left unset */
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 Length() const { return My_sqrtf(x * x + y * y + z * z); }
};
static Matrix44 matrix(1.0f, 0.0f, 0.0f, 0.0f,  0.0f, 1.0f, 0.0f, 0.0f,
                0.0f, 0.0f, 1.0f, 0.0f,  0.0f, -2000.0f, 0.0f, 1.0f);
static Vec4 v1(0.0f, 1.0f, 0.0f);
static Vec4 v2(-1.0f, 1.0f, -1.0f);
static Vec4 v3(1.0f, 2.0f, 1.0f);
static f32 k0 = 1.0f / Vec4(0.0f, 12.0f, 6.0f).Length();
static f32 k1 = 1.0f / Vec4(0.0f, 25.0f, 10.0f).Length();
static f32 k2 = 1.0f / Vec4(0.0f, 40.0f, 25.0f).Length();
static f32 k3 = 1.0f / Vec4(0.0f, 60.0f, 35.0f).Length();
static f32 k4 = 1.0f / Vec4(0.0f, 80.0f, 45.0f).Length();
static f32 k5 = 1.0f / Vec4(0.0f, 120.0f, 65.0f).Length();
static f32 k6 = 1.0f / Vec4(0.0f, 6.0f, 8.0f).Length();
static f32 k7 = 1.0f / Vec4(0.0f, 10.0f, 15.0f).Length();
static f32 k8 = 1.0f / Vec4(0.0f, 25.0f, 30.0f).Length();
static f32 k9 = 1.0f / Vec4(0.0f, 50.0f, 60.0f).Length();
static f32 k10 = 1.0f / Vec4(0.0f, 60.0f, 75.0f).Length();
static f32 k11 = 1.0f / Vec4(0.0f, 80.0f, 100.0f).Length();
static f32 k12 = 9.82f * D_80478758 * D_80478758 * 0.125f;
