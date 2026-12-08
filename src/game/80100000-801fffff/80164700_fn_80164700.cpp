/* fn_80164700 @ 80164700  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of the shared header statics, structural twin of 80012ae8 and of the published 80015760: two
 * small-data halfwords (r13-0x6c58 = 0x7fff, r13-0x6c54 = 0x4000), a 4x4 identity with m[3][1] = -2000 at 0x803c2268
 * and five RGB5A1 colours at 0x803c22a8 (+0x40); none of these is addressed outside this function, so they are static.
 * It also constructs the 8-byte object at r13-0x6c50, whose constructor only clears byte +4 (801647a4/80164834); that
 * object is external because other units use its word +0 (80034880, 8005b070, 801d883c, 8028ed90) and 8016456c passes it
 * to 80164588. */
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
        f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33)
    {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

struct S_m6c50 {
    void *x0;
    u8 x4;
    S_m6c50() : x4(0) {}
};

static H16 sda_m6c58(0x7fff);
static H16 sda_m6c54(0x4000);
static M44 D_803c2268(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803c22a8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
S_m6c50 sda_m6c50;
