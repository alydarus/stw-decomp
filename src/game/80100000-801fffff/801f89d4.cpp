/* 801f89d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801f89d4_cpp */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Mtx {
    float m[16];
    Mtx(float a, float b, float c, float d, float e, float f, float g, float h,
        float i, float j, float k, float l, float p, float q, float r, float s) {
        m[0] = a; m[1] = b; m[2] = c; m[3] = d;
        m[4] = e; m[5] = f; m[6] = g; m[7] = h;
        m[8] = i; m[9] = j; m[10] = k; m[11] = l;
        m[12] = p; m[13] = q; m[14] = r; m[15] = s;
    }
};
struct Colour {
    u16 r : 5, g : 5, b : 5, a : 1;
    Colour(u8 x, u8 y, u8 z) : r(x >> 3), g(y >> 3), b(z >> 3) {}
};
struct Palette {
    Colour green, blue, red, cyan, white;
    Palette() : green(0, 255, 0), blue(0, 0, 255), red(255, 0, 0), cyan(0, 255, 255), white(255, 255, 255) {}
};
/* header table; nothing here uses it, so the linker dropped it, but its 18 strings open this file's pool (0x803037d0) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static char thisFile[] = "special_weapons.cpp";
extern "C" void *Memory_Alloc(unsigned long n, void *file, const char *header, int line, int align);
inline void *operator new(unsigned long n) { return Memory_Alloc(n, thisFile, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct Range { float f; char x4[0x40]; Range() : f(2.5f) {} };
struct Node;
extern "C" Node *sda13_m66b8;
/* every Node links itself into a global list */
struct Node {
    Node *next;
    u8 x4, x5;
    char x6[0x26];
    Node() {
        next = sda13_m66b8;
        sda13_m66b8 = this;
        x4 = 0;
        x5 = 1;
    }
};
struct Timer { u8 on; float t; Timer() : on(0), t(-1.0f) {} };
struct EffectSet {
    Range *range;
    Node *node;
    Timer *timer;
    EffectSet() {
        range = new Range;
        node = new Node;
        timer = new Timer;
    }
    ~EffectSet();   /* EffectSet_dtor */
};
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Palette gc;
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static EffectSet gobj;
