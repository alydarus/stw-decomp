/* __sinit_b_80273094_cpp @ 80273094  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours; the same declarations compile to 80012ae8 and 80204014 exactly. In
 * this file the colour table comes first in the shared .bss base 0x80453470 (matrix at +0xc), followed by a vector
 * (0, 1.5, 0) at +0x4c. That vector is copy-initialised from a temporary of the three-float V4 constructor (as in
 * upstream 801ed2c8), so its w is copied from a value that is never set: the DOL stores f4, which the function never
 * writes. No other code reads the pool.
 * GC .ctors entry 0x802de3cc points to 0x80273094; the catalogue supplies the unit initialiser name.
 * GC 802731d8 stfs f4, 0xc(r3) stores the unset fourth component of the three-float constructor.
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
static H16 sda_m6188(0x7fff);
static H16 sda_m6184(0x4000);
static RGB5A1 D_80453470[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_8045347c(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static V4 D_804534bc = V4(0.0f, 1.5f, 0.0f);
