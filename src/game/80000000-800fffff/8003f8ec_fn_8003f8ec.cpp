/* fn_8003f8ec @ 8003f8ec  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Carbon)
 * Static initialiser (.ctors entry at 0x802ddf38, catalogued as fn_8003f8ec). Structural twin: __sinit_b_80293d74_cpp
 * (0x80293d74, clean): two small-data halfwords (sda_m7798, sda_m7794), an identity 4x4 matrix with m[3][1] = -2000 at
 * 0x8034e078 and five RGB5A1 colours at 0x8034e0b8 (+0x40). It then sets sda_m7788 (read by FUN_8003cc60 and 0x80269c4c)
 * to the string-pointer table D_803147ec and initialises the two-pointer animation database table sda_m7790 (passed by
 * Skeleton_Load to FUN_8003cc60) to the 0x5d6-entry pointer and byte arrays at +0x4c and +0x17a4, clearing both arrays.
 * Xbox pair 0x0005c080 (tier C) is the static initialiser of the same animation database module. */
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
    M44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
        f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

extern "C" extern const char *D_803147ec[];

static H16 sda_m7798(0x7fff);
static H16 sda_m7794(0x4000);
static M44 D_8034e078(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8034e0b8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static void *D_8034e0c4[0x5d6];
static u8 D_8034f81c[0x5d6];

struct P_804784f8 {
    const char **x0;
    P_804784f8(const char **p) : x0(p) {}
};

struct S8_804784f0 {
    void **x0;
    u8 *x4;
    S8_804784f0() {
        x0 = D_8034e0c4;
        x4 = D_8034f81c;
        for (int i = 0; i < 0x5d6; i++) {
            x0[i] = 0;
            x4[i] = 0;
        }
    }
};

P_804784f8 sda_m7788(D_803147ec);
S8_804784f0 sda_m7790;
