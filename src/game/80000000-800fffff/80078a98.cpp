/* 80078a98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80078a98_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddfa4 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 80361ba0, colours at 80361be0.
 * The table at 80361bf8 has no constructor stores; its size is not known from this function (more than 8 bytes,
 * since it is in .bss). Used by 8002add4, 80062b00, 8006af5c.
 * Destructor 80078a10 (15 words, empty body) compiles exactly from the same class.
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

struct TextManager {
    int language;
    char p4[4];
    int fontCount;
    void *fonts[4];
    int databaseCount;
    void *databases[(0x80361cf0 - 0x80361bf8 - 0x20) / 4];    /* no bound in 800766cc: up to the next object, 80361cf0 */
    ~TextManager();    /* 80078a10 */
};

static H16 sda_m74c0(0x7fff);
static H16 sda_m74bc(0x4000);
static M44 D_80361ba0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80361be0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static TextManager D_80361bf8;
