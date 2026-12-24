/* 8003c974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8003c974_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf34 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 8034df20, colours at 8034df60.
 * The constructor of the object at 8034df78 allocates 0x55 bytes (8003cb08) and fills them from the byte at
 * r13-0x7f98. Its destructor 8003cb64 (35 words) compiles exactly from the same class.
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

extern "C" char D_80314788[];
extern "C" u8 sda_m7f98;
extern "C" void *Memory_Alloc(u32 size, void *heap, const char *file, int line, int align);
/* the game's array new: heap D_80314788, 4-byte alignment (DOL call at 8003cb08) */
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_80314788, "GC_HW2_Release_Prefix.h", 0x38, 4); }

/* shared header string tables; the linker kept only their strings, which open this file's pool */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* file type of the unit's data files; its string follows the header tables at 0x802e0012 */
static const char *boneFileType = "bns";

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

struct Obj {
    int x0, x4, x8, xc;
    Array<int> x10;
    Array<u8> x18;
    int x20, x24, x28, x2c, x30, x34;
    Obj() : x20(0), x24(0), x28(0), x2c(0), x30(0), x34(0)
    {
        x4 = 0;
        x0 = 0;
        x8 = 0;
        xc = 0;
        x18.p = new u8[0x55];
        x18.n = 0x55;
        for (u32 i = 0; i < x18.n; i++) x18.p[i] = sda_m7f98;
    }
};

static H16 sda_m77a0(0x7fff);
static H16 sda_m779c(0x4000);
static M44 D_8034df20(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8034df60[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Obj D_8034df78;
