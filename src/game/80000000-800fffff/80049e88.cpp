/* 80049e88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80049e88_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf3c points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 8034fec0, colours at 8034ff00.
 * Two small-data floats are -sqrt(720) and -sqrt(360) through the runtime's inline sqrt (three Newton steps on
 * frsqrte), then one object and an array of five at 8034ff18 and 803500b0 with constructor 801ed858 and destructor
 * 8004a0f4.
 */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

inline double sqrt(double x)
{
    if (x > 0.0) {
        double guess = __frsqrte(x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        return x * guess;
    }
    return 0.0;
}

struct Obj_8004a0f4 {
    u8 x0[0x18c];
    Obj_8004a0f4();
    ~Obj_8004a0f4();
};

static H16 sda_m7780(0x7fff);
static H16 sda_m777c(0x4000);
static M44 D_8034fec0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8034ff00[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static f32 sda_m7778 = -(f32)sqrt(720.0);
static f32 sda_m7774 = -(f32)sqrt(360.0);
static Obj_8004a0f4 D_8034ff18;
static Obj_8004a0f4 D_803500b0[5];
