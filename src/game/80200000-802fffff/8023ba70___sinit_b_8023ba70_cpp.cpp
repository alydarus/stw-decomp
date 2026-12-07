/* __sinit_b_8023ba70_cpp @ 8023ba70  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the colour table (+0x0), the
 * matrix (+0xc) and the unit's 0x64-byte object (+0x4c), whose default constructor sets every field in order.
 * ORIGINAL READS AN UNSET VALUE: the first field is assigned a V4(x, y, z) temporary whose w was never set (the DOL
 * stores f28, saved in the prologue and never written); a PC port should set w.
 * GC .ctors entry 0x802de344 points to 0x8023ba70; the catalogue supplies the unit initialiser name.
 * GC 8023a12c in 8023a098 addresses D_803e3be4 from another function.
 * GC 8023bc18 stfs f28, 0xc(r6) stores the unset fourth component of the three-float constructor.
 */
#include "match/ctx.h"

struct U16Obj {
    u16 v;
    U16Obj(u16 x) : v(x) {}
};

/* 5:5:5:1 colour built from a 0xRRGGBB value; the alpha bit is left as it is */
struct Rgb5a1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    Rgb5a1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct Mtx44 {
    f32 m[4][4];
    Mtx44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
          f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

/* the game's vector class (as in the published 8014bad4): the three-float constructor leaves w unset */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

/* the unit's object: its constructor sets every field */
struct O_803e3be4 {
    V4 x0;
    f32 x10;
    int x14;
    int x18;
    u8 x1c;
    u8 x1d;
    f32 x20, x24, x28, x2c, x30, x34;
    int x38;
    u8 x3c;
    f32 x40, x44, x48, x4c, x50, x54, x58, x5c, x60;
    O_803e3be4() {
        x0 = V4(20.0f, 0.5f, 20.0f);
        x10 = 3.0f;
        x14 = 6;
        x18 = 0x14;
        x1c = 0x10;
        x1d = 0x80;
        x20 = 1.3f;
        x24 = 3.0f;
        x28 = 0.2f;
        x2c = 0.8f;
        x30 = 0.0f;
        x34 = 0.0f;
        x38 = 0x10;
        x3c = 0;
        x40 = 0.1f;
        x44 = 0.4f;
        x48 = 1.01f;
        x4c = -0.02f;
        x50 = 0.005f;
        x54 = 0.05f;
        x58 = 0.15f;
        x5c = 2.8500001f;
        x60 = 0.15f;
    }
};

static U16Obj sda_m63d0(0x7fff);
static U16Obj sda_m63cc(0x4000);
static Rgb5a1 D_803e3b98[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mtx44 D_803e3ba4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
O_803e3be4 D_803e3be4;
