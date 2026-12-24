/* __sinit_b_80292ed8_cpp @ 80292ed8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the colour table (+0x0), the
 * matrix (+0xc) and the unit's table of twelve int pairs (+0x4c). Each pair is built by a two-int constructor in place.
 * GC .ctors entry 0x802de450 points to 0x80292ed8; the catalogue supplies the unit initialiser name.
 * GC 802920c8 in 80291cd4 addresses D_804578ec from another function.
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

/* InfernusGib_Start walks this table: x0 indexes the 0x40-byte bone matrices, x4 is passed to fn_80062af0 */
struct Pair_804578ec {
    int x0;
    int x4;
    Pair_804578ec(int a, int b) : x0(a), x4(b) {}
};

static U16Obj sda_m5fd8(0x7fff);
static U16Obj sda_m5fd4(0x4000);
static Rgb5a1 D_804578a0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mtx44 D_804578ac(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
Pair_804578ec D_804578ec[12] = {
    Pair_804578ec(6, 0x48), Pair_804578ec(4, 0x42), Pair_804578ec(4, 0x42), Pair_804578ec(0, 0x43),
    Pair_804578ec(0xe, 0x46), Pair_804578ec(2, 0x47), Pair_804578ec(0xd, 0x46), Pair_804578ec(1, 0x47),
    Pair_804578ec(0xa, 0x44), Pair_804578ec(7, 0x45), Pair_804578ec(0xb, 0x44), Pair_804578ec(8, 0x45)
};
