/* __sinit_b_801ff724_cpp @ 801ff724  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, revised by GPT-6.2 Astra)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803d62d0: matrix, colours at +0x40).
 * This file adds 23 objects of 0x2c bytes (+0x4c = 0x803d631c to 0x803d66e4) built by one inline constructor; +0x28 is
 * the square of the third float, which the compiler folds. They are separate objects, not one array: the DOL computes a
 * new base register for each of them (an array is addressed from one base with growing offsets). The RGBA8 colours are
 * external constants that the DOL loads as words from .sdata2 0x8047de30..0x8047de54. The 23 constructed objects have external linkage for the address tables in retail data. */
#include "match/ctx.h"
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

struct RGBA8 {
    u8 r, g, b, a;
};

struct R_2c {
    u16 x0;
    u16 x2;
    f32 x4, x8, xc, x10, x14;
    int x18;
    RGBA8 x1c;
    f32 x20;
    u8 x24;
    f32 x28;
    R_2c(u16 a, u16 b, f32 c, f32 d, f32 e, f32 f, f32 g, int h, const RGBA8 &col, f32 i, u8 j)
        : x0(a), x2(b), x4(c), x8(d), xc(e), x10(f), x14(g), x18(h), x1c(col), x20(i), x24(j), x28(e * e)
    {
    }
};

extern const RGBA8 D_8047de30 = { 128, 120, 100, 128 };
extern const RGBA8 D_8047de34 = { 128, 100, 70, 128 };
extern const RGBA8 D_8047de38 = { 100, 100, 255, 128 };
extern const RGBA8 D_8047de3c = { 128, 128, 100, 128 };
extern const RGBA8 D_8047de40 = { 128, 100, 40, 128 };
extern const RGBA8 D_8047de44 = { 128, 100, 50, 128 };
extern const RGBA8 D_8047de48 = { 255, 128, 32, 128 };
extern const RGBA8 D_8047de4c = { 255, 128, 64, 128 };
extern const RGBA8 D_8047de50 = { 150, 100, 150, 128 };
extern const RGBA8 D_8047de54 = { 128, 80, 40, 128 };

static H16 sda_m6670(0x7fff);
static H16 sda_m666c(0x4000);
static M44 D_803d62d0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803d6310[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
R_2c D_803d631c(8, 12, 15.0f, -15.0f, 15.0f, 10.0f, 0.9f, 8, D_8047de54, 8.0f, 0);
R_2c D_803d6348(10, 14, 15.0f, -15.0f, 15.0f, 10.0f, 0.93f, 16, D_8047de44, 8.0f, 0);
R_2c D_803d6374(14, 18, 50.0f, 1.0f, 0.31415927f, 0.31415927f, 0.8f, 1, D_8047de50, 4.0f, 1);
R_2c D_803d63a0(10, 14, 20.0f, 10.0f, 0.47123894f, 0.47123894f, 0.8f, 1, D_8047de4c, 0.8f, 1);
R_2c D_803d63cc(8, 12, 20.0f, 10.0f, 15.0f, 1.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d63f8(10, 14, 20.0f, 1.0f, 20.5f, 1.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d6424(12, 16, 30.0f, 1.0f, 30.0f, 1.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d6450(14, 18, 35.0f, 1.0f, 35.0f, 1.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d647c(16, 20, 40.0f, 1.0f, 40.0f, 1.0f, 0.95f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d64a8(18, 22, 140.0f, 1.0f, 140.0f, 1.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d64d4(8, 12, 40.0f, 10.0f, 15.0f, 2.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d6500(10, 14, 60.0f, 15.0f, 20.5f, 2.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d652c(12, 16, 80.0f, 20.0f, 30.0f, 2.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d6558(14, 18, 100.0f, 25.0f, 35.0f, 2.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d6584(16, 20, 120.0f, 30.0f, 40.0f, 2.0f, 0.95f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d65b0(18, 22, 140.0f, 40.0f, 80.0f, 40.0f, 0.9f, 16, D_8047de30, 8.0f, 0);
R_2c D_803d65dc(14, 22, 20.0f, 0.1f, 3.1415927f, 0.47123894f, 0.87f, 2, D_8047de34, 30.0f, 1);
R_2c D_803d6608(10, 14, 20.0f, -20.0f, 20.5f, -20.0f, 0.92f, 8, D_8047de38, 8.0f, 0);
R_2c D_803d6634(28, 32, 20.0f, -20.0f, 20.5f, -20.0f, 0.92f, 16, D_8047de38, 8.0f, 0);
R_2c D_803d6660(18, 22, 15.0f, -15.0f, 15.0f, -15.0f, 0.92f, 8, D_8047de3c, 8.0f, 0);
R_2c D_803d668c(28, 32, 15.0f, -15.0f, 15.0f, 5.0f, 0.95f, 8, D_8047de40, 15.0f, 0);
R_2c D_803d66b8(8, 12, 20.0f, 10.0f, 15.0f, 1.0f, 0.9f, 8, D_8047de44, 8.0f, 0);
R_2c D_803d66e4(8, 12, 20.0f, 1.0f, 20.0f, 1.0f, 0.9f, 32, D_8047de48, 8.0f, 0);

/* the kinds of sparks, by the `kind` of SparkEffects_spawn */
extern "C" R_2c *D_803375ec[23] = {
    &D_803d64d4, &D_803d6500, &D_803d652c, &D_803d6558, &D_803d6584, &D_803d65b0,
    &D_803d63cc, &D_803d63f8, &D_803d6424, &D_803d6450, &D_803d647c, &D_803d64a8,
    &D_803d65dc, &D_803d6608, &D_803d6660, &D_803d668c, &D_803d66b8, &D_803d6348,
    &D_803d66e4, &D_803d63a0, &D_803d6374, &D_803d631c, &D_803d6634,
};
