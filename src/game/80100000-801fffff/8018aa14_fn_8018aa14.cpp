/* fn_8018aa14 @ 8018aa14  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * Static initialiser of this unit. The shared-header statics as in __sinit_b_80012ae8_cpp: two halfwords in small
 * data (r13-0x6b08 = 0x7fff, r13-0x6b04 = 0x4000), a 4x4 matrix (identity with m[3][1] = -2000) at 0x803c60d8 and
 * five RGB5A1 colours after it (+0x40). This unit adds the object D_803c6124 (+0x4c; the clean contexts of 80024138
 * and 80025f8c pass it as `char *` to WeaponTrails_StopTemporary and WeaponTrails_Stop). The unit's functions read five pointers at +0x0
 * (each with fields +0x50c/+0x518), five flags at +0x14 and a byte at +0x19, which the initialiser clears at 8018ab48.
 * Linkage as in the published 80156364: the two halfwords are written here (sth at 8018aaec/f0), so they are static; the
 * matrix (read by 80189ac8 at 80189bac) and D_803c6124 (read by 80023018, 80025f8c, 80239b0c and others) are not.
 * D_803c6124 is defined here with the layout its readers prove; the callers' contexts declare it as char[]. */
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

struct T_803c6124 {
    void *x0[5];
    u8 x14[5];
    u8 x19;
    T_803c6124() { x19 = 0; }
};

static H16 sda_m6b08(0x7fff);
static H16 sda_m6b04(0x4000);
M44 D_803c60d8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
RGB5A1 D_803c6118[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
T_803c6124 D_803c6124;
