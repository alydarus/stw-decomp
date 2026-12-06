/* fn_801a307c @ 801a307c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Static initialiser of this unit. The shared-header statics as in __sinit_b_80012ae8_cpp: two halfwords in small
 * data (r13-0x69e8 = 0x7fff, r13-0x69e4 = 0x4000), five RGB5A1 colours at 0x803c6690 and a 4x4 matrix (identity with
 * m[3][1] = -2000) after them (+0xc). This unit adds one vector at +0x4c (0x803c66dc) copied from a three-float
 * V4 temporary, so its w comes from a register that is never set, as in the DOL.
 * Objects that no other function of the DOL reads are static; the ones read elsewhere have external linkage.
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

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

static H16 sda_m69e8(0x7fff);
static H16 sda_m69e4(0x4000);
static RGB5A1 D_803c6690[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803c669c(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f,
                      0.0f, -2000.0f, 0.0f, 1.0f);
static V4 D_803c66dc = V4(0.0f, 1.5f, 0.0f);
