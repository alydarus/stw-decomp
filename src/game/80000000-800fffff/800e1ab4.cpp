/* 800e1ab4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800e1ab4_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802de044 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 8038d994, colours at 8038d988.
 * The object at 8038d9e0 holds 0x11 entries of 0x100 bytes (constructor 800e1ccc, destructor 800df27c); its
 * destructor is 800e1c64.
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

struct Light {
    u8 x0[0x100];
    Light();
    ~Light();
};

struct SceneLighting {
    u8 x0[0x14];
    Light x14[0x11];
    u8 x1114[0x18];
    f32 x112c, x1130, x1134;
    u8 x1138[0x14];
    f32 x114c, x1150;
    u8 x1154[0x844];
    u8 x1998;
    SceneLighting() { x112c = 20.0f; x1130 = 40.0f; x1134 = 0.1f; x114c = 250.0f; x1150 = 40.0f; x1998 = 0; }
    ~SceneLighting();
};

static H16 sda_m70a8(0x7fff);
static H16 sda_m70a4(0x4000);
static RGB5A1 D_8038d988[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_8038d994(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static SceneLighting D_8038d9e0;
