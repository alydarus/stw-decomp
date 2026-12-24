/* __sinit_b_8021bfbc_cpp @ 8021bfbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803dff48: colours first, matrix at +0xc).
 * This file adds the 0x60-byte global 0x803dff94 (+0x4c; PriestessShield_Update and PriestessShield_UpdateBuildUp use it, DeathfogPool_Init reads its
 * +0x5c), set up by an inline default constructor. The Xbox counterpart 0x001f2980 shows the same: it builds a
 * three-float vector (20, 0.5, 20) with 0x001ad190, copies it into +0 through 0x001ad6f0, then stores the constants
 * field by field (6 and 20 as words, 0x10/0x80/0 as bytes, the same float at +0x10 and +0x24). On the GameCube the
 * copy takes the temporary's unset w (the DOL stores f28, never written). The two thirds-based values are 1/3 and 8/3
 * rounded to float.
 * GC .ctors entry 0x802de27c points to 0x8021bfbc; the catalogue supplies the unit initialiser name.
 * GC 8021c164 stfs f28, 0xc(r6) stores the unset fourth component of the three-float constructor.
 */
/* ORIGINAL READS UNSET VALUE: f28 at 8021c164: nothing in the function sets it before the read (a fourth component left out). */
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

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct T_803dff94 {
    V4 x0;
    f32 x10;
    int x14;
    int x18;
    u8 x1c;
    u8 x1d;
    f32 x20, x24, x28, x2c, x30, x34;
    int x38;
    u8 x3c;
    f32 x40, x44, x48, x4c, x50, x54, x58, x5c;
    T_803dff94()
        : x0(V4(20.0f, 0.5f, 20.0f)), x10(3.0f), x14(6), x18(20), x1c(0x10), x1d(0x80), x20(1.3f), x24(3.0f), x28(0.05f),
          x2c(0.2f), x30(0.1f), x34(10.0f), x38(20), x3c(0), x40(0.7f), x44(1.01f), x48(-0.02f), x4c(0.005f), x50(0.05f),
          x54(1.0f / 3.0f), x58(8.0f / 3.0f), x5c(1.0f / 3.0f)
    {
    }
};

static H16 sda_m6590(0x7fff);
static H16 sda_m658c(0x4000);
static RGB5A1 D_803dff48[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803dff54(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
T_803dff94 D_803dff94;
