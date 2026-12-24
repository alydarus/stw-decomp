/* __sinit_b_8024a0b0_cpp @ 8024a0b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x80448600: matrix, colours at +0x40).
 * This file adds two 0x28-byte objects (+0x4c = 0x8044864c and +0x74 = 0x80448674; GassedParticle_Start takes both) built by an
 * inline constructor. The RGBA8 colour is passed by value: the DOL copies the const objects at .sdata2 0x8047ee78 and
 * 0x8047ee7c to the stack and then copies the four bytes into +6..+9. The constructor's statements follow the DOL's
 * store order (+0x18, +0x1c, +0x20, +0x24, then +0x10, +0x14).
 * GC .ctors entry 0x802de380 points to 0x8024a0b0; the catalogue supplies the unit initialiser name.
 * GC 8024960c in 802495e8 addresses D_8044864c from another function.
 * GC 80249608 in 802495e8 addresses D_80448674 from another function.
 */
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

struct T_28 {
    u16 x0;
    u16 x2;
    u16 x4;
    RGBA8 x6;
    u16 xa;
    u8 xc;
    f32 x10, x14, x18, x1c, x20, x24;
    T_28(u16 a, u16 b, u16 c, RGBA8 col, u16 d, u8 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k)
    {
        x0 = a;
        x2 = b;
        x4 = c;
        x6 = col;
        xa = d;
        xc = e;
        x18 = h;
        x1c = i;
        x20 = j;
        x24 = k;
        x10 = f;
        x14 = g;
    }
};

static const RGBA8 D_8047ee78 = { 0x5f, 0x63, 0x51, 0x18 };
static const RGBA8 D_8047ee7c = { 0x5f, 0x63, 0x51, 0x30 };

static H16 sda_m6348(0x7fff);
static H16 sda_m6344(0x4000);
static M44 D_80448600(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80448640[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
T_28 D_8044864c(40, 16, 16, D_8047ee78, 60, 1, 0.9f, 1.01f, -0.01f, 0.4f, -0.01f, 1.01f);
T_28 D_80448674(80, 16, 16, D_8047ee7c, 100, 3, 0.99f, 1.02f, 0.01f, 0.4f, 0.01f, 1.02f);
