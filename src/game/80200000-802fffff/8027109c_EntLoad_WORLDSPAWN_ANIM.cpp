/* EntLoad_WORLDSPAWN_ANIM @ 8027109c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027109c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 194, calls this loader at 0x800689b4. Xbox 0x136277, case 194 (0x137d33),
 * calls 0x1422f0 and records ET_WORLDSPAWN_ANIM (0x2a4c9c). GC 8006901c also names this type.
 * Keep the fn_8027109c linkage used by 80067ad0. */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x802345c8, then its setup function 0x8023468c.
   Both vectors are copied from three floats, so their w is never set: the DOL stores f31, which nothing sets,
   at 0x80271110 and 0x8027112c. */
typedef unsigned char u8;
extern "C" char D_8033e328[];
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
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
struct Rgba {
    u8 r, g, b, a;
    void set(u8 red, u8 green, u8 blue, u8 alpha) { r = red; g = green; b = blue; a = alpha; }
};
struct Setup {
    Vector4 x0, x10;
    Rgb x20, x23;
    Rgba x26;
    int x2c;
    Rgba x30;
    float x34;
};
struct Record {
    char p0[0x38];
    Vector3 x38, x44;
    int x50, x54, x58;
    int x5c, x60, x64;
    int x68, x6c, x70, x74;
    int x78;
    int x7c, x80, x84;
    float x88;
};
class Ent_WORLDSPAWN_ANIM {
public:
    char p0[0x4c];
    Ent_WORLDSPAWN_ANIM();    /* 0x802345c8 */
    void init(const Setup &s);    /* 0x8023468c */
};
extern "C" Ent_WORLDSPAWN_ANIM *fn_8027109c(void *, Record **record) {
    Record *r = *record;
    Ent_WORLDSPAWN_ANIM *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_WORLDSPAWN_ANIM;
    Setup s;
    s.x0 = r->x38;
    s.x10 = r->x44;
    s.x20.set(r->x50, r->x54, r->x58);
    s.x23.set(r->x5c, r->x60, r->x64);
    s.x26.set(r->x68, r->x6c, r->x70, r->x74);
    s.x2c = r->x78;
    s.x30.set(r->x7c, r->x80, r->x84, 128);
    s.x34 = r->x88;
    o->init(s);
    return o;
}
