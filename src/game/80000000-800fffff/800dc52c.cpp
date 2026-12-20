/* 800dc52c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800dc52c_cpp */
//CPP
#include "match/ctx.h"

/* 800dc52c: static initialiser of the level objectives unit: header statics, then the one objectives object */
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
/* header string tables and the strings of this unit's other functions: they open its string pool at 0x802f9060 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *seedText = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *unitText[9] = {
    "level objectives", "level objective handles", "GENERIC_PLAYER_KILLED", "%d/%d", "To be continued...", "fe_main",
    "%s: %d", "%s: %.2d:%.2d", "%s: %d/%d",
};
extern "C" {
extern char D_8031cb88[];            /* heap */
void *fn_80268b30(unsigned long, char *, const char *, int, int);
}
inline void *operator new[](unsigned long size) { return fn_80268b30(size, D_8031cb88, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* constructor 800d1ad0, destructor 800dc428 */
struct Objective {
    char p0[0x28];
    Objective();
    ~Objective();
};
struct ObjectiveStore {
    int x0;
    int *handle;
    int handles;
    Objective *item;
    int items;
    ObjectiveStore() : handle(0), handles(0), item(0), items(0) {}
    virtual void Read();
};
enum { OBJECTIVES = 99 };
struct Objectives : ObjectiveStore {
    char p18[0x10];
    Objective x28, x50;
    char p78[4];
    int x7c;
    char p80[8];
    int x88, x8c, x90, x94, x98, x9c, xa0;
    int xa4;
    int xa8;
    u8 xac, xad;
    virtual void Read();
    Objectives() {
        x88 = -1;
        x90 = -1;
        x8c = -1;
        x94 = -1;
        x9c = -1;
        x98 = -1;
        xa0 = -1;
        x0 = 0;
        xad = 0;
        x7c = 0;
        xa8 = 0;
        handle = new int[OBJECTIVES];
        handles = OBJECTIVES;
        item = new Objective[OBJECTIVES];
        items = OBJECTIVES;
    }
    ~Objectives();   /* 800dad70 */
};
/* shared header statics */
Half g1(0x7fff);
Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Palette gc;
static Objectives gobjectives;

