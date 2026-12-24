/* __sinit_b_802141fc_cpp @ 802141fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the colour table (+0x0), the
 * matrix (+0xc), the unit's work matrix (+0x4c, no constructor) and its table of three vectors (+0x8c).
 * ORIGINAL READS AN UNSET VALUE: each vector is copied from a V4(x, y, z) temporary whose w was never set (the DOL
 * stores f9, which nothing writes); a PC port should set w.
 * GC .ctors entry 0x802de26c points to 0x802141fc; the catalogue supplies the unit initialiser name.
 * GC 80213ef0 in 80213d60 addresses D_803dfa6c from another function.
 * GC 802138b4 in 80213838 addresses D_803dfaac from another function.
 * GC 80214354 stfs f9, 0xc(r3) stores the unset fourth component of the three-float constructor.
 * GC 80213ef0 loads the work matrix; 80213efc forms its pre-increment cursor four bytes before it, and 80213f10 writes at the matrix base.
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

/* 16 floats with no constructor: Init__1OFi copies a matrix into it and HighlightMarkers_Update rebuilds it */
struct M16 {
    f32 m[4][4];
};

static U16Obj sda_m65c8(0x7fff);
static U16Obj sda_m65c4(0x4000);
static Rgb5a1 D_803dfa20[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mtx44 D_803dfa2c(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
M16 D_803dfa6c;
/* HighlightMarker_Start reads this table */
V4 D_803dfaac[3] = {
    V4(0.6632251f, 0.41887906f, 0.0f),
    V4(0.8377581f, 5.2185345f, 2.2165682f),
    V4(0.0f, 0.0f, 3.4208455f)
};
