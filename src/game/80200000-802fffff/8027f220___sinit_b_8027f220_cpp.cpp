/* __sinit_b_8027f220_cpp @ 8027f220  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the colour table (+0x0), the
 * matrix (+0xc) and the unit's four tables of {id, vector} entries (+0x4c, +0xb0, +0x114, +0x164), each ended by id -1.
 * ORIGINAL READS AN UNSET VALUE: every vector is copied from a V4(0, 0, 0) temporary whose w was never set (the DOL
 * stores a float register that nothing writes); a PC port should set w.
 * GC .ctors entry 0x802de3f4 points to 0x8027f220; the catalogue supplies the unit initialiser name.
 * GC data pointer at 0x8033f97c addresses D_80454384.
 * GC data pointer at 0x8033f980 addresses D_804543e8.
 * GC data pointer at 0x8033f988 addresses D_8045444c.
 * GC data pointer at 0x8033f98c addresses D_8045449c.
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

struct E14 {
    int x0;
    V4 x4;
    E14(int id, const V4 &v) : x0(id), x4(v) {}
};

static U16Obj sda_m6120(0x7fff);
static U16Obj sda_m611c(0x4000);
static Rgb5a1 D_80454338[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mtx44 D_80454344(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
E14 D_80454384[5] = {
    E14(0x13, V4(0.0f, 0.0f, 0.0f)), E14(0xa, V4(0.0f, 0.0f, 0.0f)), E14(1, V4(0.0f, 0.0f, 0.0f)),
    E14(0x14, V4(0.0f, 0.0f, 0.0f)), E14(-1, V4(0.0f, 0.0f, 0.0f))
};
E14 D_804543e8[5] = {
    E14(0x13, V4(0.0f, 0.0f, 0.0f)), E14(7, V4(0.0f, 0.0f, 0.0f)), E14(0xd, V4(0.0f, 0.0f, 0.0f)),
    E14(0x14, V4(0.0f, 0.0f, 0.0f)), E14(-1, V4(0.0f, 0.0f, 0.0f))
};
E14 D_8045444c[4] = {
    E14(0x1d, V4(0.0f, 0.0f, 0.0f)), E14(0x1e, V4(0.0f, 0.0f, 0.0f)), E14(0x1f, V4(0.0f, 0.0f, 0.0f)),
    E14(-1, V4(0.0f, 0.0f, 0.0f))
};
E14 D_8045449c[4] = {
    E14(0x20, V4(0.0f, 0.0f, 0.0f)), E14(0x21, V4(0.0f, 0.0f, 0.0f)), E14(0x22, V4(0.0f, 0.0f, 0.0f)),
    E14(-1, V4(0.0f, 0.0f, 0.0f))
};

/* the two kinds of decay: a list of bones for each line, 0 at the end */
static E14 *D_8033f97c[3] = { D_80454384, D_804543e8, 0 };
static E14 *D_8033f988[3] = { D_8045444c, D_8045449c, 0 };
struct Lines {
    int x0;
    int count;
    E14 **lists;
};
static const Lines D_8030ead8 = { 20, 2, D_8033f97c };
static const Lines D_8030eae4 = { 14, 2, D_8033f988 };
const Lines *sda_m7b20[2] = { &D_8030ead8, &D_8030eae4 };    /* read by 8027e7c4 and 8027ec50 */
