/* EntLoad_LEVER @ 8026a154  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a154; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x12 (switch on word 1 of the record), and 8006901c names type 0x12
 * "ET_LEVER". */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x802307ec, then its setup function 0x80230978.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x8026a1f8. */
typedef unsigned char u8;
extern "C" char D_8033e328[];
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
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
struct Loader {
    char p0[0x3c];
    char *strings;    /* records hold offsets into it; 0x8026f994 compares the text at strings + offset */
};
struct Setup {
    int x0;
    char *x4;
    Vector4 pos;
    float x18, x1c, x20;
    float x24;
    int x28, x2c, x30, x34;
    bool x38;
    int x3c;
    char *x40, *x44;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    float x18;
    char p1c[0x24 - 0x1c];
    int x24;
    char p28[0x38 - 0x28];
    int x38;
    char p3c[8];
    int x44;
    int p48;
    int x4c;
    int p50;
    float x54, x58, x5c;
    int x60, x64, x68, x6c;
    int p70;
    int x74;
};
class Object_802307ec {
public:
    char p0[0x94];
    Object_802307ec();    /* 0x802307ec */
    void setup(const Setup &s);    /* 0x80230978 */
};
extern "C" Object_802307ec *fn_8026a154(Loader *loader, Record **records) {
    Object_802307ec *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Object_802307ec;
    Record *r = records[0];
    Setup s;
    s.x44 = loader->strings + records[1]->x24;
    s.x0 = r->x38;
    s.x4 = loader->strings + r->x44;
    s.pos = r->pos;
    s.x24 = r->x18;
    s.x28 = r->x4c;
    s.x18 = r->x54;
    s.x1c = r->x58;
    s.x20 = r->x5c;
    s.x2c = r->x60;
    s.x30 = r->x64;
    s.x38 = r->x68 != 0;
    s.x3c = r->x6c;
    s.x40 = loader->strings + r->x74;
    o->setup(s);
    return o;
}
