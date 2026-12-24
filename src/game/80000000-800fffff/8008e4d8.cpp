/* 8008e4d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8008e4d8_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddfe4 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 80385a74, colours at 80385a68.
 * The three vectors at +0x4c are not touched here; 8008bcd8 and 8008a068 use them (80385ab4, 80385ac4, 80385ad4).
 * The destructors of the three small-data lists, 8008e754, 8008e70c and 8008e6c4 (18 words each), compile exactly
 * from the same classes. Both pools hold 0x400 elements of 8 bytes (constructor 8008d920).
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

extern "C" void WaypointIndexBlock_Free(void *list);
extern "C" void LadderIndexArray_Free(void *list);
extern "C" void WaypointArray_Free(void *list);

struct V4 {
    f32 x, y, z, w;
};

/* three lists in small data; each destructor calls its own function */
struct ListA {
    void *p;
    int n;
    ListA() : p(0), n(0) {}
    ~ListA() { WaypointIndexBlock_Free(this); }
};
struct ListB {
    void *p;
    int n;
    ListB() : p(0), n(0) {}
    ~ListB() { LadderIndexArray_Free(this); }
};
struct ListC {
    void *p;
    int n;
    ListC() : p(0), n(0) {}
    ~ListC() { WaypointArray_Free(this); }
};

struct Elem_8008d920 {
    u8 x0[8];
    Elem_8008d920();
};

struct Pool {
    Elem_8008d920 x0[0x400];
    u8 x2000[0xaac];
};

static H16 sda_m7360(0x7fff);
static H16 sda_m735c(0x4000);
static RGB5A1 D_80385a68[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_80385a74(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
V4 D_80385ab4;
V4 D_80385ac4;
V4 D_80385ad4;
static ListA sda_m7354;
static ListB sda_m7348;
static ListC sda_m733c;
static Pool D_80385b08;
static Pool D_803885b4;
