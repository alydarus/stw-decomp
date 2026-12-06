/* __sinit_b_80242060_cpp @ 80242060  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, revised by GPT-6.2 Astra)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they are file statics in .bss, so one base register reaches the matrix (+0x0), the colour
 * table (+0x40) and the unit's vectors (+0x4c onwards). The vectors are built in place by V4(x, y, z), so their w is not
 * written; the ones between +0x8c and +0xcc only have V4's empty default constructor and are not touched here.
 * The matrix and the vectors 0x80448254, 0x80448264, 0x804482d4, 0x804482e4 and 0x804482f4 are addressed directly by
 * other functions of the unit (for example fn_8023f574, fn_80240688, fn_802407b8, FUN_80240d68), as is the destination at 0x804482a4 in FUN_80240d68, so they have external
 * linkage; the other statics stay file-local. */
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

static U16Obj sda_m6390(0x7fff);
static U16Obj sda_m638c(0x4000);
Mtx44 D_804481e8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Rgb5a1 D_80448228[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
/* fn_8023f574 reads the first two; the next two are read throughout fn_8024057c .. CL_80241944 */
static V4 D_80448234(112.0f, 0.0f, -64.0f);
static V4 D_80448244(304.0f, 0.0f, 128.0f);
V4 D_80448254(184.0f, 0.0f, 8.0f);
V4 D_80448264(232.0f, 0.0f, 56.0f);
static V4 D_80448274;
/* fn_8023f574 copies a 0x20-byte pair of vectors to +0x9c */
static V4 D_80448284;
static V4 D_80448294;
/* fn_8023fdc8 and FUN_80240d68 store a whole vector here */
V4 D_804482a4;
static V4 D_804482b4(0.0f, 0.0f, 0.0f);
static V4 D_804482c4(0.0f, 0.0f, 0.0f);
V4 D_804482d4(0.0f, 0.0f, 0.0f);
V4 D_804482e4(0.0f, 0.0f, 0.0f);
V4 D_804482f4(0.0f, 0.0f, 0.0f);
