/* 801d5670 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801d5670_cpp */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802de1c4 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 803cac40, colours at 803cac80.
 * A small-data count (half of the byte at r13-0x7ffc) and an array of 0xaa elements of 0x20 bytes at 803cac8c, built
 * by __construct_array (802c3060) with constructor 801d5a30 and no destructor.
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

struct KillzoneLink {
    u8 x0[0x20];
    KillzoneLink();
};

extern "C" u8 sda_m7ffc;

static H16 sda_m6880(0x7fff);
static H16 sda_m687c(0x4000);
static M44 D_803cac40(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803cac80[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
int sda_m6878 = sda_m7ffc >> 1;
KillzoneLink D_803cac8c[MAX_CHARACTERS];
