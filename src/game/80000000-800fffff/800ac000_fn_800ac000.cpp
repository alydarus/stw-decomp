/* fn_800ac000 @ 800ac000  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Static initialiser of this unit. The shared-header statics as in __sinit_b_80012ae8_cpp: two halfwords in small
 * data (r13-0x7270 = 0x7fff, r13-0x726c = 0x4000), a 4x4 matrix (identity with m[3][1] = -2000) at 0x8038cc00 and
 * five RGB5A1 colours after it (+0x40). This unit adds the small-data word r13-0x7268: the timer ticks in one
 * millisecond, OS_TIMER_CLOCK / 1000 as in the Dolphin os.h (bus clock at 0x800000f8 divided by 4; the macro is
 * spelled out because the header's inline helpers would ask the linker for __OSf32tos16 and __OSf32tou8). It is a const
 * object (no function reads it back; as a plain variable the epilogue is scheduled after the store, 2 OP).
 * Objects that no other function of the DOL reads are static; the ones read elsewhere have external linkage.
 */
#include "match/ctx.h"

#define OS_TIMER_CLOCK (*(u32 *)0x800000f8 / 4)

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

static H16 sda_m7270(0x7fff);
static H16 sda_m726c(0x4000);
static M44 D_8038cc00(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f,
                      0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8038cc40[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static const u32 sda_m7268 = OS_TIMER_CLOCK / 1000;
