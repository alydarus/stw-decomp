/* fn_80148350 @ 80148350  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon)
 * Static initialiser of this C++ unit. Structural twin: __sinit_b_80012ae8_cpp (clean in e42a817) and Xbox 0x0002a620 (tier C).
 * Small-data halfwords r13-0x6f08 (0x7fff) and r13-0x6f04 (0x4000), static five RGB5A1 colours at 0x803a86d0 and 4x4 matrix
 * at +0x0c (m[3][1] = -2000.0f). External objects D_803a871c (+0x4c, size 0xb0, referenced by 8000eef8, 800eace0, 8018ed98, ...)
 * and D_803a87cc (+0xfc, referenced by 80146978, 8016598c, 80170e74, ...). The constructor sets x, y and z of the four
 * vectors of D_803a871c and never writes w, as in the DOL. The three 8-byte members at +0x40 are named by the address
 * of the first one. */
#include "match/ctx.h"

struct S16 {
    u16 val;
    S16(u16 v) : val(v) {}
};

struct Col5551 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    Col5551(u32 c) : r((c >> 16 & 0xff) >> 3), g((c >> 8 & 0xff) >> 3), b((c & 0xff) >> 3) {}
};

struct Mat4 {
    f32 e[4][4];
    Mat4(f32 a00, f32 a01, f32 a02, f32 a03,
         f32 a10, f32 a11, f32 a12, f32 a13,
         f32 a20, f32 a21, f32 a22, f32 a23,
         f32 a30, f32 a31, f32 a32, f32 a33) {
        e[0][0] = a00; e[0][1] = a01; e[0][2] = a02; e[0][3] = a03;
        e[1][0] = a10; e[1][1] = a11; e[1][2] = a12; e[1][3] = a13;
        e[2][0] = a20; e[2][1] = a21; e[2][2] = a22; e[2][3] = a23;
        e[3][0] = a30; e[3][1] = a31; e[3][2] = a32; e[3][3] = a33;
    }
};

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};

struct T_803a875c {
    u8 x0;
    int x4;
    T_803a875c() : x0(0), x4(7) {}
};

struct T_803a871c {
    int x0;
    char p4[0x14 - 4];
    f32 x14;
    char p18[0x3c - 0x18];
    u8 x3c;
    u8 x3d;
    char p3e[2];
    T_803a875c x40;
    T_803a875c x48;
    T_803a875c x50;
    int x58, x5c, x60;
    char p64[4];
    Vec4 x68;
    Vec4 x78;
    Vec4 x88;
    Vec4 x98;
    u8 xa8;
    u8 xa9;
    char paa[6];
    T_803a871c() : x14(-1.0f) {
        x0 = 7;
        x58 = 0;
        x5c = 0;
        x60 = 0;
        x68.x = 5.0f; x68.y = 0.0f; x68.z = 0.0f;
        x78.x = 0.0f; x78.y = 0.0f; x78.z = 0.0f;
        x88.x = 0.0f; x88.y = 0.0f; x88.z = 0.0f;
        x98.x = 0.0f; x98.y = 0.0f; x98.z = 0.0f;
        x3c = 0;
        xa8 = 0;
        xa9 = 0;
        x3d = 0;
    }
};

struct T_803a87cc {
    u8 x0;
    char p1[0x78 - 1];
    f32 x78;
    T_803a87cc() : x78(1.0f) {
        x0 = 0;
    }
};

static S16 sda_m6f08(0x7fff);
static S16 sda_m6f04(0x4000);
static Col5551 D_803a86d0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mat4 D_803a86dc(1.0f, 0.0f, 0.0f, 0.0f,
                       0.0f, 1.0f, 0.0f, 0.0f,
                       0.0f, 0.0f, 1.0f, 0.0f,
                       0.0f, -2000.0f, 0.0f, 1.0f);
T_803a871c D_803a871c;
T_803a87cc D_803a87cc;
