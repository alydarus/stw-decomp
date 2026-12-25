/* 80256efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80256efc_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. Same start as 801f6d84 (clean): two halfwords in small data, a 4x4 matrix
 * (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the one object of this unit, 80448bc0.
 * The constructor's clearing code is also the body of 80255178. The registered destructor 802530a8 calls 80255178 and
 * then destroys the list at +0xf8 and the list at +0: the two pop loops seen there are the destructors of List.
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

/* elements with two inlined destructors: vtables 8031c328 (derived), 8031c3d0 (base). The base is abstract: its
 * table holds 0 in the destructor slot (+8), as CodeWarrior writes for a pure virtual. */
struct Base_8031c3d0 {
    virtual ~Base_8031c3d0() = 0;
    char p4[0x1c];
};
inline Base_8031c3d0::~Base_8031c3d0() {}
struct Elem : Base_8031c3d0 {
    virtual ~Elem() {}
};

struct W {
    virtual ~W();
};

/* fixed-capacity list: storage, pointer to it, element count */
template <class T, int N> struct List {
    u32 data[N * sizeof(T) / 4];
    T *p;
    u32 n;
    List() : p((T *)data), n(0) {}
    ~List() { clear(); }
    void pop()
    {
        n--;
        p[n].T::~T();
    }
    void clear()
    {
        while (n != 0) pop();
    }
};

struct Hints {
    List<W *, 0x32> x0;
    char pd0[0x28];
    List<Elem, 0x32> xf8;
    u8 x740[0x778 - 0x740];    /* counters and flags, match/hints.h */
    Hints() { clear(); }
    ~Hints();
    void clear()
    {
        for (u8 i = 0; i < x0.n; i++) {
            if (x0.p[i]) {
                delete x0.p[i];
                x0.p[i] = 0;
            }
        }
        x0.clear();
        xf8.clear();
    }
};

static H16 sda_m62c0(0x7fff);
static H16 sda_m62bc(0x4000);
static M44 D_80448b68(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80448ba8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Hints D_80448bc0;
