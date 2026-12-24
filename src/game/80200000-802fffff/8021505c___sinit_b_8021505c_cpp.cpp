/* __sinit_b_8021505c_cpp @ 8021505c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803dfba8: colours first, matrix at +0xc).
 * This file adds two 0x60-byte objects of the class of 80211644's object (+0x4c = 0x803dfbf4 and +0xac = 0x803dfc54,
 * both used by MagicDust_Update and MagicDusts_Start), which differ only in their two RGBA8 colours (const objects loaded from
 * .sdata2 0x8047e330..0x8047e33c); the vectors are three-float V4 temporaries whose unset w is copied (the DOL stores
 * f5, never written). It also adds two small-data array holders, r13-0x65b0 and r13-0x65a8 ({count, data}: MagicDusts_Free
 * array-deletes the data, then clears data before count), whose constructor clears them in the same order.
 * GC .ctors entry 0x802de270 points to 0x8021505c; the catalogue supplies the unit initialiser name.
 * GC 802144b8 in 80214450 addresses sda_m65b0 from another function.
 * GC 802144ec in 80214450 addresses sda_m65a8 from another function.
 * GC 802145fc in 80214554 addresses D_803dfbf4 from another function.
 * GC 802147f4 in 80214554 addresses D_803dfc54 from another function.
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

struct RGBA8 {
    u8 r, g, b, a;
};

struct T_60 {
    V4 x0;
    V4 x10;
    V4 x20;
    V4 x30;
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4c;
    RGBA8 x50;
    RGBA8 x54;
    u8 x58;
    u8 x59;
    u8 x5a;
    u8 x5b;
    u16 x5c;
    u16 x5e;
    T_60(const V4 &a, const V4 &b, const V4 &c, const V4 &d, f32 e, f32 f, f32 g, f32 h, const RGBA8 &k0,
         const RGBA8 &k1, u8 i, u8 j, u8 l, u8 m, u16 n, u16 o)
        : x0(a), x10(b), x20(c), x30(d), x40(e), x44(f), x48(g), x4c(h), x50(k0), x54(k1), x58(i), x59(j), x5a(l),
          x5b(m), x5c(n), x5e(o)
    {
    }
};

struct A_8 {
    int x0;
    void *x4;
    A_8() { x4 = 0; x0 = 0; }
};

static const RGBA8 D_8047e330 = { 0x80, 0x80, 0x40, 0x40 };
static const RGBA8 D_8047e334 = { 0x80, 0x80, 0x80, 0x80 };
static const RGBA8 D_8047e338 = { 0x40, 0x00, 0x80, 0x40 };
static const RGBA8 D_8047e33c = { 0x80, 0x00, 0x80, 0x80 };

static H16 sda_m65b8(0x7fff);
static H16 sda_m65b4(0x4000);
static RGB5A1 D_803dfba8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803dfbb4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
A_8 sda_m65b0;
A_8 sda_m65a8;
T_60 D_803dfbf4(V4(1.0f, 1.0f, 1.0f), V4(1.0f, 1.0f, 1.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f), 1.0f, 1.0f,
                       0.01f, 0.02f, D_8047e330, D_8047e334, 10, 15, 0, 3, 10, 20);
T_60 D_803dfc54(V4(1.0f, 1.0f, 1.0f), V4(1.0f, 1.0f, 1.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f), 1.0f, 1.0f,
                       0.01f, 0.02f, D_8047e338, D_8047e33c, 10, 15, 0, 3, 10, 20);
