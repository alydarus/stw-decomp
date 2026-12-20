/* 80270efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80270efc */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x8027c30c, then its setup function 0x8027c3d0.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x80270f70.
   x1c is not filled here either, the setup function copies it as it is (0x8027c3d0). */
typedef unsigned char u8;
extern "C" char D_8033e328[];
void *operator new(unsigned long size, const char *pool, const char *file, int line, int align);    /* 0x80268b30 */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030daf8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
struct Vector3 { float x, y, z; };
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(const Vector3 &v) : x(v.x), y(v.y), z(v.z) {}
};
struct Rgb {
    u8 r, g, b;
    void set(u8 red, u8 green, u8 blue) { r = red; g = green; b = blue; }
};
struct Setup {
    Vector4 pos;
    float x10, x14;
    Rgb x18;
    bool x1b;
    Vector4 x1c;
    int x2c;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    char p18[0x3c - 0x18];
    float x3c, x40;
    int red, green, blue;
    int x50;
};
class Object_8027c30c {
public:
    char p0[0x48];
    Object_8027c30c();    /* 0x8027c30c */
    void setup(const Setup &s);    /* 0x8027c3d0 */
};
extern "C" Object_8027c30c *fn_80270efc(void *, Record **record) {
    Record *r = *record;
    Object_8027c30c *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Object_8027c30c;
    Setup s;
    s.pos = r->pos;
    s.x10 = r->x40;
    s.x14 = r->x3c;
    s.x18.set(r->red, r->green, r->blue);
    s.x1b = true;
    s.x2c = r->x50;
    o->setup(s);
    return o;
}
