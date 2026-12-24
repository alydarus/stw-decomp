/* 8006422c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8006422c_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf68 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 80359c94, colours at 80359c88.
 * Flipbook part of model_database.cpp (the name is in this unit's string pool at 802ec9e0). The database object at
 * 80359ce0 and its destructor 80064470 (156 words) compile exactly from the same classes.
 * Elements with a constructor but no destructor give the 0x10-byte array header that 80064470 skips before it frees
 * 0x198+0x1c and 0x198+0x28.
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

/* shared header string tables; the linker kept only their strings, which open this file's pool */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the other strings of this unit, in the order of its pool at 0x802ec9e0 */
static const char *modelDatabaseText[] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "", "WORLD", "model_database.cpp", "flipbooks",
    "Flipbooks: %d Thinkers: %d\n", "thinking flipbooks", "instanced geometry master names",
    "instanced geometry master entities", "instanced geometry master settings", "GC_HW2_Release_Prefix.h", "%s%s",
    "static models", "after initialising all models", "after loading MODELS.AAB", "DATA\\TEXT\\%s",
    "after loading MODELS.MTL", "after loading MODELS.BIN", "sprite material indices", "after loading MODELS.STL",
    "static geometry master settings", "static geometry master names", "static geometry master entities",
};

extern "C" void ModelDatabase_Free(void *models);
extern "C" void strncpy(char *dst, const char *src, u32 n);

/* owned array: pointer and element count */
template <class T> struct Array {
    T *p;
    int n;
    Array() : p(0), n(0) {}
    ~Array() { Free(); }
    void Free()
    {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};

struct Entry_800640a4 {
    u8 x0[4];
    ~Entry_800640a4();
};
struct Item_80061038 {
    u8 x0[4];
    ~Item_80061038();
};
struct Owner_80061268 {
    u8 x0[4];
    ~Owner_80061268();
};
struct Item_800641cc {
    u8 x0[4];
    ~Item_800641cc();
};
struct Plain {
    u8 x0[4];
    Plain();
};

struct Pool : Array<Item_800641cc> {
    int count;
    u8 xc[0x148];
    int x154;
    Pool()
    {
        x154 = 0;
        count = 0;
    }
    ~Pool()
    {
        Free();
        count = 0;
    }
};

struct PairA {
    Array<Item_80061038> x0;
    Array<int> x8;
};

struct PairB {
    Array<Entry_800640a4> x0;
    int x8;
    Array<Owner_80061268> xc;
    int x14;
    PairB() : x8(0), x14(0) {}
};

struct Group {
    void *x0;
    Array<int> x4, xc, x14;
    Array<Plain> x1c;
    int x24;
    Array<Plain> x28;
    Group() : x0(0), x24(0) {}
};

struct ModelDatabase {
    int x0;
    void *x4;
    Array<int> x8, x10;
    Pool x18;
    PairA x170;
    PairB x180;
    Group x198;
    ModelDatabase() : x0(0), x4(0) {}
    ~ModelDatabase();    /* 80064470 */
};

struct Timer {
    int x0, x4, x8, xc, x10, x14;
    char name[0x20];
    Timer(const char *s) : x0(0), x4(0), x8(0), xc(0), x10(0), x14(0)
    {
        strncpy(name, s, 0x1e);
        name[0x1f] = 0;
    }
};

static H16 sda_m75b0(0x7fff);
static H16 sda_m75ac(0x4000);
static RGB5A1 D_80359c88[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_80359c94(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static ModelDatabase D_80359ce0;
static Timer D_80359ea8("flipbook think()");
