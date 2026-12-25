/* 80075334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80075334_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf98 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 80361938, colours at 80361978.
 * The constructor of the object at 80361984 runs its reset method, which makes a virtual call (vtable +0x18) on the
 * object at +0x40 when the state word is 2, 3 or 4: the DOL loads that word (80361984+0x4c) before anything sets it,
 * and it is zero at start because the object is in .bss.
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

class Child {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

struct Obj {
    int x0[16];
    Child *x40;
    int x44, x48;
    int state;
    void *names[0x20];    /* 0x50 the sections (80075044) */
    int name_count;
    int xd4;
    int memory_at_startup;    /* 8007515c */
    void Reset()
    {
        if (state == 3 || state == 4 || state == 2) x40->v4();
        x44 = -1;
        x48 = 0;
        state = 0;
        for (int i = 0; i < 16; i++) x0[i] = 0;
    }
    Obj() { Reset(); }
};

struct Counter {
    int x0;
    Counter() : x0(0) {}
};

static H16 sda_m74e8(0x7fff);
static H16 sda_m74e4(0x4000);
static M44 D_80361938(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80361978[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Obj D_80361984;
static Counter sda_m74e0;
