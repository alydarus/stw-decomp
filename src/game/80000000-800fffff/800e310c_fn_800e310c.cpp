/* fn_800e310c @ 800e310c  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon)
 * Static initialiser (.ctors entry at 0x802de04c, catalogued as fn_800e310c). Structural twin: __sinit_b_80293d74_cpp
 * (0x80293d74, clean): two small-data halfwords (sda_m7090, sda_m708c), the 4x4 matrix with m[3][1] = -2000 at
 * 0x8038f4a8 and five RGB5A1 colours at 0x8038f4e8. It then constructs the 0x1391c-byte global queue D_8038f4f4 (Xbox
 * constructor 0x001009b0; sibling PathSlots_StartFrame / Xbox 0x001008e0): 10 0x15ec-byte entries at +0xc (built by
 * __construct_array with constructor at 0x800e3304, no destructor), 10 0x960-byte entries at +0xdb44, the counters at
 * +0x13904..+0x13918 (x13910 = x13912 = 5 in both GC and Xbox), the 10 slot bytes at +0x0 filled from sda_m7e60 (-1),
 * and each entry's +0x4 record assigned from S8_800e310c(-FLT_MAX).
 * ORIGINAL READS AN UNSET VALUE: both the DOL (sthu/sth of unset r31) and Xbox 0x001009b0 (mov ecx, [esp] from an
 * uninitialised stack temporary before copying [esp..esp+7] into +0x10/+0x14 of all 10 entries) build the 8-byte
 * temporary with a single-float constructor that leaves the two halfwords unset; Xbox 0x1009b0 has the same copy.
 * GC .ctors entry 0x802de04c points to 0x800e310c; the catalogue supplies the unit initialiser name.
 * GC 800e3304..800e330c clears exactly the first word of the array element and returns this unchanged.
 * GC 800e328c lbz r9, -0x7e60(r13) references sda_m7e60.
 * GC 800e31e4 lis r3, -0x7ff2 references __ct__10E_800e3304Fv.
 * GC 800e3264 calls __construct_array at 802c3060; the call passes the array, element callbacks, stride and count.
 */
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

extern "C" s8 sda_m7e60 = -1;

struct S8_800e310c {
    u16 x0;
    u16 x2;
    f32 x4;
    S8_800e310c() {}
    S8_800e310c(f32 v) : x4(v) {}
};

struct E_800e3304 {
    int x0;
    S8_800e310c x4;
    char pc[0x15ec - 0xc];
    E_800e3304() : x0(0) {}
};

struct T_8038f4f4 {
    s8 x0[10];
    E_800e3304 xc[10];
    char pdb44[0x960 * 10];
    u16 x13904;
    u16 x13906;
    int x13908;
    u16 x1390c;
    u16 x1390e;
    u16 x13910;
    u16 x13912;
    u16 x13914;
    s16 x13916;
    u8 x13918;
    T_8038f4f4() {
        int i;
        x13914 = 0;
        x13916 = -1;
        x13918 = 0;
        x13904 = 0;
        x1390c = 0x14;
        x13908 = 0;
        x1390e = 0x14;
        x13910 = x13912 = 5;
        for (i = 0; i < 10; i++) {
            x0[i] = sda_m7e60;
        }
        for (i = 0; i < 10; i++) {
            xc[i].x4 = S8_800e310c(-3.4028235e38f);
        }
    }
};

static H16 sda_m7090(0x7fff);
static H16 sda_m708c(0x4000);
static M44 D_8038f4a8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8038f4e8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
T_8038f4f4 D_8038f4f4;
