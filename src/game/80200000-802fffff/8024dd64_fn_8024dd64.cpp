/* fn_8024dd64 @ 8024dd64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Static initialiser of one C++ unit, .ctors entry 802de38c. */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
/* the shared GameCube sqrtf, as in 8021a120 */
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Vec4 {
    f32 x, y, z, w;
    Vec4(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    f32 Length() const {
        f32 xx = x * x;
        f32 yy = y * y;
        f32 zz = z * z;
        return sqrtf(zz + (xx + yy));
    }
};
struct Matrix {
    f32 m[4][4];
    Matrix(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
           f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};
/* a 5:5:5:1 colour; the alpha bit is left as it is (compare 80225188) */
struct Rgb5a1 {
    u16 r : 5, g : 5, b : 5, a : 1;
    Rgb5a1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};
/* what every unit gets from the shared headers comes first (compare 80293d74) */
static Half sda_m6330(0x7fff);
static Half sda_m632c(0x4000);
static Vec4 D_80448858(0.0f, 1.0f, 0.0f);
static Vec4 D_80448868(-1.0f, 1.0f, -1.0f);
static Vec4 D_80448878(1.0f, 2.0f, 1.0f);
/* one over the lengths of twelve steps */
static f32 sda_m6328 = 1.0f / Vec4(0.0f, 12.0f, 6.0f).Length();
static f32 sda_m6324 = 1.0f / Vec4(0.0f, 25.0f, 10.0f).Length();
static f32 sda_m6320 = 1.0f / Vec4(0.0f, 40.0f, 25.0f).Length();
static f32 sda_m631c = 1.0f / Vec4(0.0f, 60.0f, 35.0f).Length();
static f32 sda_m6318 = 1.0f / Vec4(0.0f, 80.0f, 45.0f).Length();
static f32 sda_m6314 = 1.0f / Vec4(0.0f, 120.0f, 65.0f).Length();
static f32 sda_m6310 = 1.0f / Vec4(0.0f, 6.0f, 8.0f).Length();
static f32 sda_m630c = 1.0f / Vec4(0.0f, 10.0f, 15.0f).Length();
static f32 sda_m6308 = 1.0f / Vec4(0.0f, 25.0f, 30.0f).Length();
static f32 sda_m6304 = 1.0f / Vec4(0.0f, 50.0f, 60.0f).Length();
static f32 sda_m6300 = 1.0f / Vec4(0.0f, 60.0f, 75.0f).Length();
static f32 sda_m62fc = 1.0f / Vec4(0.0f, 80.0f, 100.0f).Length();
static Matrix D_80448888(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Rgb5a1 D_804488c8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
