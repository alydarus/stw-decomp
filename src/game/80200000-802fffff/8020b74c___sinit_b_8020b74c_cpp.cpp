/* __sinit_b_8020b74c_cpp @ 8020b74c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours. Shared .bss base 0x803d88a0: colours, matrix (+0xc), a Mtx (+0x4c;
 * 8020b398 passes it to PSMTXConcat as source and destination and then to GXLoadTexMtxImm) and a second 4x4 matrix
 * (+0x7c) built by the default constructor. That constructor sets only the last row, z, y, x and then w = 1, which is
 * also the order 8020a0ac uses for the matrix it builds on the stack and copies into +0x7c; the chained assignment
 * gives that order.
 * The Mtx at +0x4c is a real object of the unit although this file only places it: 8020b398 forms its address
 * at 8020b590 (addi -0x7714 = 0x803d88ec) and 8020a0ac the address of +0x7c at 8020a0f8.
 * Export the matrix symbols for the references from GC 8020b590 and 8020a0f8. */
#include "refs/tp/libs/dolphin/include/dolphin/mtx.h"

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
    M44() { m[3][0] = m[3][1] = m[3][2] = 0.0f; m[3][3] = 1.0f; }
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

static H16 sda_m6618(0x7fff);
static H16 sda_m6614(0x4000);
static RGB5A1 D_803d88a0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803d88ac(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
Mtx D_803d88ec;
M44 D_803d891c;
