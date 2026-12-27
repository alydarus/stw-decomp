/* __sinit_b_801f6d84_cpp @ 801f6d84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803ccdf0: matrix, colours at +0x40). This file
 * also defines the small-data object r13-0x66d0 (0x804795b0), used by BattleTables_ClearRows / BattleTables_SetUp through the
 * callbacks at 0x801f6c10 and 0x8003b2a4: its constructor clears the byte at +0 and its destructor, BattleTables_dtor
 * (compiled from the same class, 17 words, also exact), clears it again. The destructor is registered with
 * __register_global_object and the compiler's chain block lands at +0x4c of the base.
 * GC .ctors entry 0x802de214 points to 0x801f6d84; the catalogue supplies the unit initialiser name.
 * GC destructor 801f6ee8 clears the object byte, then conditionally deletes it.
 * GC 801f6ed0 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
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

struct BattleTables {
    u8 x0;
    BattleTables() : x0(0) {}
    ~BattleTables() { x0 = 0; }
};

static H16 sda_m66d8(0x7fff);
static H16 sda_m66d4(0x4000);
static M44 D_803ccdf0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803cce30[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
BattleTables sda_m66d0;
