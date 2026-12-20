/* 800bc724 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800bc724_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. Same start as 801f6d84 (clean): two halfwords in small data, a 4x4 matrix
 * (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the statics of this unit: twenty empty
 * pairs in small data and 24 settings records (destructor 800bc608, empty) with a colour each from the constants in
 * .sdata2 (r2-0x6a20 .. r2-0x69e8, in declaration order). Matrix at 8038ccf0, colours at 8038cd30. The class and
 * member names are guesses; the values are read from the DOL.
 */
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

struct Colour {
    u8 r, g, b, a;
};

struct Pair {
    int a;
    int b;
    Pair() { b = 0; a = 0; }
};

struct EffectSettings {
    u8 x0;
    u16 x2;
    u16 x4;
    f32 x8;
    Colour xc;
    f32 x10;
    u8 x14;
    EffectSettings(u8 a, u16 b, u16 c, f32 d, const Colour &col, f32 e, u8 f) : x0(a), x2(b), x4(c), x8(d), x10(e), x14(f)
    {
        xc = col;
    }
    ~EffectSettings();    /* 800bc608 */
};


static const Colour colour_m6a20 = { 0x46, 0x41, 0x37, 0x20 };
static const Colour colour_m6a1c = { 0x46, 0x3c, 0x28, 0x20 };
static const Colour colour_m6a18 = { 0x14, 0x0a, 0x05, 0x3c };
static const Colour colour_m6a14 = { 0x28, 0x1e, 0x0a, 0x1e };
static const Colour colour_m6a10 = { 0x46, 0x3c, 0x28, 0x40 };
static const Colour colour_m6a0c = { 0x19, 0x05, 0x02, 0x60 };
static const Colour colour_m6a08 = { 0x32, 0x0a, 0x04, 0x60 };
static const Colour colour_m6a04 = { 0x46, 0x46, 0x3c, 0x30 };
static const Colour colour_m6a00 = { 0x46, 0x46, 0x3c, 0x20 };
static const Colour colour_m69fc = { 0x28, 0x32, 0x46, 0x20 };
static const Colour colour_m69f8 = { 0x5a, 0x5a, 0x50, 0x20 };
static const Colour colour_m69f4 = { 0x41, 0x41, 0x41, 0x20 };
static const Colour colour_m69f0 = { 0x50, 0x64, 0x80, 0x20 };
static const Colour colour_m69ec = { 0x6e, 0x64, 0x64, 0x20 };
static const Colour colour_m69e8 = { 0x46, 0x46, 0x3c, 0x10 };

static H16 sda_m7238(0x7fff);
static H16 sda_m7234(0x4000);
static M44 D_8038ccf0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8038cd30[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Pair sda_m7230;
static Pair sda_m7228;
static Pair sda_m7220;
static Pair sda_m7218;
static Pair sda_m7210;
static Pair sda_m7208;
static Pair sda_m7200;
static Pair sda_m71f8;
static Pair sda_m71f0;
static Pair sda_m71e8;
static Pair sda_m71e0;
static Pair sda_m71d8;
static Pair sda_m71d0;
static Pair sda_m71c8;
static Pair sda_m71c0;
static Pair sda_m71b8;
static Pair sda_m71b0;
static Pair sda_m71a8;
static Pair sda_m71a0;
static Pair sda_m7198;
static EffectSettings D_8038cd48(30, 100, 300, 0.9f, colour_m6a04, 1.2275f, 0);
static EffectSettings D_8038cd6c(30, 50, 150, 0.9f, colour_m6a00, 1.2275f, 0);
static EffectSettings D_8038cd90(100, 50, 350, 0.9f, colour_m6a10, 1.2275f, 0);
static EffectSettings D_8038cdb4(120, 100, 700, 0.9f, colour_m69fc, 1.2275f, 0);
static EffectSettings D_8038cdd8(30, 100, 800, 0.95f, colour_m6a14, 9.82f, 10);
static EffectSettings D_8038cdfc(120, 20, 400, 0.999f, colour_m6a18, 19.64f, 10);
static EffectSettings D_8038ce20(60, 50, 200, 0.8f, colour_m6a20, 1.2275f, 4);
static EffectSettings D_8038ce44(80, 20, 100, 0.9f, colour_m6a1c, 1.2275f, 10);
static EffectSettings D_8038ce68(80, 20, 100, 0.9f, colour_m6a1c, 1.2275f, 10);
static EffectSettings D_8038ce8c(80, 20, 100, 0.9f, colour_m69f8, 1.2275f, 10);
static EffectSettings D_8038ceb0(120, 100, 1000, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038ced4(120, 100, 1000, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038cef8(120, 100, 1000, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038cf1c(120, 100, 1000, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038cf40(120, 100, 1000, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038cf64(120, 150, 1500, 0.9f, colour_m69f4, 1.2275f, 10);
static EffectSettings D_8038cf88(120, 20, 120, 0.95f, colour_m6a1c, 1.2275f, 10);
static EffectSettings D_8038cfac(120, 100, 300, 0.9f, colour_m6a1c, 1.2275f, 10);
static EffectSettings D_8038cfd0(100, 20, 150, 0.92f, colour_m6a1c, 1.2275f, 0);
static EffectSettings D_8038cff4(100, 200, 350, 0.97f, colour_m6a0c, 1.2275f, 0);
static EffectSettings D_8038d018(100, 200, 500, 0.97f, colour_m6a08, 1.2275f, 0);
static EffectSettings D_8038d03c(60, 20, 300, 0.9f, colour_m69f0, 1.2275f, 10);
static EffectSettings D_8038d060(120, 60, 400, 0.9f, colour_m69ec, 1.2275f, 0);
static EffectSettings D_8038d084(120, 40, 300, 0.999f, colour_m69e8, 1.2275f, 0);
