/* fn_801be5b4 @ 801be5b4  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon)
 * Static initialiser (.ctors entry at 0x802de1a0, catalogued as fn_801be5b4). Structural twin: __sinit_b_80293d74_cpp
 * (0x80293d74, clean): two small-data halfwords (sda_m6920, sda_m691c), the 4x4 matrix with m[3][1] = -2000 at
 * 0x803c8620 (+0x0) and five RGB5A1 colours at 0x803c8660 (+0x40). It then constructs the 0x1fe8-byte target-slot
 * manager D_803c8678 (+0x58) and registers its destructor Burns_dtor with __register_global_object (chain block at
 * +0x4c). D_803c8678 builds 170 0x30-byte slots via __construct_array (slot constructor at 0x801bcf0c, no destructor)
 * and runs the reset method (0x801bcf2c, Xbox 0x000a3980, inlined here): Xbox sets bit 0x10 and clears mask 0x0f of
 * +0x1a (LSB-first), matching MWCC's 4-bit + 1-bit MSB-first bit-fields (0xf0 and 0x08).
 * GC .ctors entry 0x802de1a0 points to 0x801be5b4; the catalogue supplies the unit initialiser name.
 * GC destructor 801bcf98 has only the null and signed deletion-flag tests before operator delete.
 * GC 801bcf0c..801bcf28 clears +0x20, +0x24, the high bit at +0x28 and +0x2c in each array element.
 * GC 801be664 lis r3, -0x7fe4 references __ct__10E_801bcf0cFv.
 * GC 801be764 lis r4, -0x7fe4 references __dt__10T_803c8678Fv.
 * GC 801be704 calls __construct_array at 802c3060; the call passes the array, element callbacks, stride and count.
 * GC 801be778 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
#include "include/shared/limits.h"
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
    M44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
        f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

struct E_801bcf0c {
    void *x0;
    int x4;
    int x8;
    f32 xc;
    f32 x10;
    int x14;
    u16 x18;
    u8 bf0 : 4;
    u8 b08 : 1;
    char p1b[5];
    int x20, x24;
    u8 bit28 : 1;
    char p29[3];
    int x2c;
    E_801bcf0c() : x20(0), x24(0), bit28(0), x2c(0) {}
};

struct T_803c8678 {
    E_801bcf0c x0[MAX_CHARACTERS];
    BurnCount x1fe0;
    int x1fe4;
    void Burns_Reset() {
        for (int i = 0; i < MAX_CHARACTERS; i++) {
            x0[i].x0 = 0;
            x0[i].x4 = 0;
            x0[i].x10 = 0.0f;
            x0[i].x18 = 0;
            x0[i].b08 = 1;
            x0[i].bf0 = 0;
            x0[i].xc = 0.0f;
        }
        x1fe0 = 0;
        x1fe4 = 0;
    }
    T_803c8678() { Burns_Reset(); }
    ~T_803c8678() { }
};

static H16 sda_m6920(0x7fff);
static H16 sda_m691c(0x4000);
static M44 D_803c8620(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803c8660[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
T_803c8678 D_803c8678;
