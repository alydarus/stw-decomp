/* __sinit_b_80263aa8_cpp @ 80263aa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x80449850: colours first, matrix at +0xc).
 * This file adds a vector at +0x4c (0x8044989c, used by AresFire_Start and AresFire_Update) and three tables of 0x14-byte
 * {int, vector} records at +0x5c (7 entries), +0xe8 and +0x138 (4 entries each), each ending with id -1. All vectors
 * are three-float V4 temporaries copied into place, so every w is copied from a value that is never set (the DOL
 * stores f11, which the function never writes).
 * GC .ctors entry 0x802de3ac points to 0x80263aa8; the catalogue supplies the unit initialiser name.
 * GC 802624f0 in 8026238c addresses D_8044985c from another function.
 * GC 80262904 in 8026238c addresses D_8044989c from another function.
 * GC data pointer at 0x8033e234 addresses D_804498ac.
 * GC data pointer at 0x8033e238 addresses D_80449938.
 * GC data pointer at 0x8033e23c addresses D_80449988.
 * GC 80263c44 stfs f11, 0xc(r26) stores the unset fourth component of the three-float constructor.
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

struct R_14 {
    int x0;
    V4 x4;
    R_14(int id, const V4 &v) : x0(id), x4(v) {}
};

static H16 sda_m6240(0x7fff);
static H16 sda_m623c(0x4000);
static RGB5A1 D_80449850[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
M44 D_8044985c(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
V4 D_8044989c = V4(-0.687731f, 0.330746f, 0.0f);
R_14 D_804498ac[7] = {
    R_14(9, V4(0.0f, 0.025f, 0.0f)), R_14(8, V4(0.0f, 0.05f, 0.0f)), R_14(7, V4(0.0f, 0.125f, 0.0f)),
    R_14(6, V4(0.0f, 0.25f, 0.0f)), R_14(10, V4(0.0f, 0.125f, 0.0f)), R_14(11, V4(0.0f, 0.05f, 0.0f)),
    R_14(-1, V4(0.0f, 0.0f, 0.0f)),
};
R_14 D_80449938[4] = {
    R_14(1, V4(0.15f, 0.0f, 0.0f)), R_14(2, V4(0.15f, 0.0f, 0.0f)), R_14(3, V4(0.15f, 0.0f, 0.0f)),
    R_14(-1, V4(0.0f, 0.0f, 0.0f)),
};
R_14 D_80449988[4] = {
    R_14(13, V4(-0.15f, 0.0f, 0.0f)), R_14(14, V4(-0.15f, 0.0f, 0.0f)), R_14(15, V4(-0.15f, 0.0f, 0.0f)),
    R_14(-1, V4(0.0f, 0.0f, 0.0f)),
};

/* the lists that AresFire_Start and _Update walk through, closed by 0 */
extern "C" R_14 *D_8033e234[4] = { D_804498ac, D_80449938, D_80449988, 0 };
