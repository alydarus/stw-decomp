/* 800e8520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800e8520_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802de058 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 803a2eb0, colours at 803a2ef0.
 * The four-byte object is reset by 800e80c8, which also stores x2 twice; destructor 800e8080 (18 words, calls
 * 800e80c8) compiles exactly from the same class.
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

struct Obj_800e8080 {
    u8 x0, x1, x2, x3;
    /* stores of 800e8520 in the DOL's order: x2, x2, x0, x1, x3, x2 */
    Obj_800e8080() : x2(0)
    {
        x2 = 0;
        x0 = 0;
        x1 = 0;
        x3 = 10;
        x2 = 0;
    }
    ~Obj_800e8080();    /* 800e8080 */
    void Reset();
};

static H16 sda_m7070(0x7fff);
static H16 sda_m706c(0x4000);
static M44 D_803a2eb0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803a2ef0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Obj_800e8080 sda_m7068;
