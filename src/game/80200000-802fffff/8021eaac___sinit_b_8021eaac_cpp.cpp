/* __sinit_b_8021eaac_cpp @ 8021eaac  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, revised by GPT-6.2 Astra)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803e03a8: colours first, matrix at +0xc).
 * This file adds a table of twelve {int, int} pairs at +0x4c (0x803e03f4), built at start-up from two-int
 * constructor temporaries (the DOL stores the 24 words one by one); StandardGib_Start walks it in steps of 8 and passes the
 * second word of each pair to 0x80062af0. The table has external linkage for its separately compiled reader at 8021df04. */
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

struct P_803e03f4 {
    int x0;
    int x4;
    P_803e03f4(int a, int b) : x0(a), x4(b) {}
};

static H16 sda_m6578(0x7fff);
static H16 sda_m6574(0x4000);
static RGB5A1 D_803e03a8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_803e03b4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
P_803e03f4 D_803e03f4[12] = {
    P_803e03f4(6, 0x48), P_803e03f4(4, 0x42), P_803e03f4(4, 0x42), P_803e03f4(0, 0x43),
    P_803e03f4(14, 0x46), P_803e03f4(2, 0x47), P_803e03f4(13, 0x46), P_803e03f4(1, 0x47),
    P_803e03f4(10, 0x44), P_803e03f4(7, 0x45), P_803e03f4(11, 0x44), P_803e03f4(8, 0x45),
};
