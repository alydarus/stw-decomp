/* 800661c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800661c4_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf70 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 8035a0ec, colours at 8035a0e0.
 * The object at 8035a138 has constructor-built entries (0x100 of 0x10 bytes, constructor 80066430); its destructor
 * 80066364 (51 words: slot release through 8020c060, two arrays, element destructor 80065780) compiles exactly from
 * the same class.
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

struct Item {
    u8 x0[4];
    ~Item();
};

struct FlameColour {
    u8 x0[0x10];
    FlameColour();
};

extern "C" int sda_m7580;
extern "C" void HwLights_Free(int id);

struct Slot {
    u8 x0[0x24];
    u8 counted;
    int id;
    Slot() : counted(0), id(-1) {}
    ~Slot()
    {
        if (counted) {
            sda_m7580--;
            HwLights_Free(id);
        }
    }
};

/* the light of the power flash: the cells it reaches (80065f54) */
struct SlotOwner : Slot {
    int cells[9];
    int cell_count;
    float time_left;
    u8 priority;
};

struct Lists {
    Array<Item> x0;
    int x8[3];
    Array<int> x14;
    FlameColour x1c[0x100];
};

struct Lighting {
    u8 x0[0x4c];
    Lists x4c;
    u8 x1068[4];
    SlotOwner x106c;
};

static H16 sda_m7588(0x7fff);
static H16 sda_m7584(0x4000);
static RGB5A1 D_8035a0e0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_8035a0ec(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Lighting D_8035a138;
