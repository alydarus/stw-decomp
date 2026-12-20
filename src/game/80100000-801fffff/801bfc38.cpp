/* 801bfc38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801bfc38_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802de1a4 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 803ca734, colours at 803ca728.
 * The request at 803ca774 is filled by 801bf15c and 801bf27c and passed to 80146978 by 801bf2bc.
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

/* request passed to 80146978, the same class as the local one in 801480b8 (same constructor stores, same type 0x8c / x4 = 3) */
struct Request {
    int type;
    int x4, x8;
    f32 xc, x10, x14, x18;
    int x1c, x20, x24, x28, x2c, x30, x34, x38;
    f32 x3c;
    int x40, x44;
    f32 x48;
    int x4c;
    f32 x50;
    int x54;
    f32 x58, x5c, x60;
    int x64, x68, x6c;
    f32 x70;
    int x74, x78, x7c, x80;
    int x84[4];
    Request()
    {
        x20 = 0;
        x28 = 0;
        x2c = 0;
        x30 = 0;
        type = 0;
        x4 = 0;
        x8 = 1;
        xc = -10000.0f;
        x10 = -10000.0f;
        x14 = -10000.0f;
        x18 = 0.0f;
        x1c = 1;
        x34 = 0;
        x38 = 0;
        x64 = 0;
        x68 = 0;
        x6c = 0;
        x74 = 0;
        x78 = 0;
        x7c = 0;
        x80 = 0;
    }
};

struct Request8c : Request {
    Request8c()
    {
        type = 0x8c;
        x4 = 3;
    }
};

static H16 sda_m6910(0x7fff);
static H16 sda_m690c(0x4000);
static RGB5A1 D_803ca728[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803ca734(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Request8c D_803ca774;
