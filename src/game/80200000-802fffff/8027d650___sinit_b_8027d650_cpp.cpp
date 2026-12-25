/* __sinit_b_8027d650_cpp @ 8027d650  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the matrix (+0x0), the colour
 * table (+0x40) and the unit's two 0x24-byte objects (+0x58, +0x88). Those have a destructor (VaporisedSettings_dtor), so the
 * compiler registers each with __register_global_object, using chain nodes it places at +0x4c and +0x7c. The unit also
 * has a small-data float computed from another unit's float (r13-0x7528) and two 8-byte small-data objects. The
 * objects' constructor sets the scalar members first and copies the two RGBA colours in its body (byte by byte).
 * GC .ctors entry 0x802de3ec points to 0x8027d650; the catalogue supplies the unit initialiser name.
 * GC 8027c904 in 8027c6e0 addresses sda_m613c from another function.
 * GC 8027c928 in 8027c6e0 addresses sda_m6134 from another function.
 * GC 8027cd40 in 8027cd08 addresses D_80454218 from another function.
 * GC 8027ceec in 8027ceb4 addresses D_80454248 from another function.
 * GC destructor 8027d614 has only the null and signed deletion-flag tests before operator delete.
 * GC 8027d688 lfs f3, -0x7528(r13) references sda_m7528.
 * GC 8027d7d8 lis r4, -0x7fd8 references __dt__3O24Fv.
 * GC 8027d850 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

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

extern "C" f32 sda_m7528;

/* two words, the second cleared first */
struct Z8 {
    u32 x0;
    u32 x4;
    Z8() {
        x4 = 0;
        x0 = 0;
    }
};

struct GC4 {
    u8 r, g, b, a;
};

/* VaporisedSettings_dtor is the out-of-line destructor */
struct O24 {
    u8 x0;
    u16 x2;
    u16 x4;
    f32 x8;
    GC4 xc;
    GC4 x10;
    f32 x14;
    u8 x18;
    f32 x1c;
    f32 x20;
    O24(u8 a, u16 b, u16 c, f32 d, f32 e, u8 f, f32 g, f32 h, const GC4 &k, const GC4 &l)
        : x0(a), x2(b), x4(c), x8(d), x14(e), x18(f), x1c(g), x20(h) {
        xc = k;
        x10 = l;
    }
    ~O24() { }
};

static U16Obj sda_m6148(0x7fff);
static U16Obj sda_m6144(0x4000);
static f32 sda_m6140 = 0.125f * (9.82f * sda_m7528 * sda_m7528);
static Mtx44 D_804541c0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Rgb5a1 D_80454200[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
Z8 sda_m613c;
Z8 sda_m6134;
static const GC4 sda2_m2cf0 = { 0xdc, 0x40, 0x28, 0x08 };
static const GC4 sda2_m2cec = { 0xff, 0x80, 0x50, 0x10 };
static const GC4 sda2_m2ce8 = { 0x40, 0x04, 0x40, 0x08 };
static const GC4 sda2_m2ce4 = { 0x60, 0x08, 0x60, 0x10 };
O24 D_80454218(0x3c, 200, 10, 0.05f, -50.0f, 0, 0.25f, 10.0f, sda2_m2cf0, sda2_m2cec);
O24 D_80454248(0x14, 200, 10, 1.0f, -150.0f, 0, 0.75f, 20.0f, sda2_m2ce8, sda2_m2ce4);
