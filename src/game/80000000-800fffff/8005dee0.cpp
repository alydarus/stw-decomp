/* 8005dee0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8005dee0_cpp */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Static initialiser of one C++ unit. Same start as 801f6d84 (clean): two halfwords in small data, a 4x4 matrix
 * (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the statics of this unit.
 * The object at 80358f58 has the registered destructor 8005aec4: its body calls 8005b090, then the three owned arrays
 * at +0x14, +8 and +0 are destroyed (8005dd68, 8005de24, 80049c74). 8005b090 holds the same clearing code as the
 * constructor here.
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

/* owned array: pointer and element count */
template <class T> struct Array {
    T *p;
    int n;
    Array() : p(0), n(0) {}
    ~Array()
    {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};

/* destructor 8004036c (named by 8005de24) */
struct Item {
    int x0;
    ~Item();
};

/* vtable pointer at +0x50; the destructor is entry 0x44 of the vtable */
struct W {
    char p0[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual ~W();
};

struct G {
    int x0;
    u8 b4;
};

extern "C" char D_80361d40[];
extern G sda_m6c50;    /* built by 80164700 */

struct ActiveCharacters {
    Array<int> x0;
    Array<Item> x8;
    int x10;
    Array<int> x14;
    char p1c[8];
    W *x24[MAX_TYPES_IN_LEVEL];
    u32 xa4;
    int xa8[0x55];
    int x1fc[0x55];
    int x350[0x55];
    u16 x4a4, x4a6, x4a8, x4aa, x4ac, x4ae;
    char p4b0[8];
    int x4b8, x4bc, x4c0, x4c4;
    int *x4c8;
    char *x4cc;

    void clear()
    {
        for (u32 i = 0; i < xa4; i++) {
            if (x24[i]) {
                delete x24[i];
                x24[i] = 0;
            }
        }
        xa4 = 0;
        x10 = 0;
    }
    ActiveCharacters() : x10(0), xa4(0)
    {
        x4a4 = 0;
        x4bc = 0;
        x4b8 = 0;
        x4c0 = 0;
        clear();
        for (int k = 0; k < 0x55; k++) {
            xa8[k] = 0;
            x1fc[k] = 0;
            x350[k] = 0;
        }
        x4cc = D_80361d40;
        x4c4 = 0;
        x4c8 = &x4c4;
        x4a6 = 0;
        x4a8 = 0;
        x4aa = 0;
        x4ae = 0;
        x4ac = 10;
        sda_m6c50.b4 = 1;
        sda_m6c50.x0 = 0;
    }
    ~ActiveCharacters();
};

struct Ptr {
    void *p;
    Ptr() : p(0) {}
};

static H16 sda_m7608(0x7fff);
static H16 sda_m7604(0x4000);
static M44 D_80358f00(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80358f40[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
ActiveCharacters D_80358f58;
static Ptr sda_m7600;
