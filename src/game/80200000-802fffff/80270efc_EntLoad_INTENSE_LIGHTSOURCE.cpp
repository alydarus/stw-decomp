/* EntLoad_INTENSE_LIGHTSOURCE @ 80270efc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80270efc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 192, calls this loader at 0x8006898c. Xbox 0x136277, case 192 (0x137cdd),
 * calls 0x1410a0 and records ET_INTENSE_LIGHTSOURCE (0x2a5494).
 * Keep the EntLoad_INTENSE_LIGHTSOURCE linkage used by 80067ad0. */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x8027c30c, then its setup function 0x8027c3d0.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x80270f70.
   unread_1c is not filled here either, the setup function copies it as it is (0x8027c3d0). */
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
struct Setup {
    Vector4 pos;
    float size, width_scale;
    Rgb x18;
    bool without_1c;
    Vector4 unread_1c;
    int kind;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    char p18[0x3c - 0x18];
    float width_scale, size;
    int red, green, blue;
    int kind;
};
class Ent_INTENSE_LIGHTSOURCE {
public:
    char p0[0x48];
    Ent_INTENSE_LIGHTSOURCE();    /* 0x8027c30c */
};
extern "C" void Ent_INTENSE_LIGHTSOURCE_init(Ent_INTENSE_LIGHTSOURCE *, const Setup *);
extern "C" Ent_INTENSE_LIGHTSOURCE *EntLoad_INTENSE_LIGHTSOURCE(void *, Record **record) {
    Record *r = *record;
    Ent_INTENSE_LIGHTSOURCE *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_INTENSE_LIGHTSOURCE;
    Setup s;
    s.pos = r->pos;
    s.size = r->size;
    s.width_scale = r->width_scale;
    s.x18.set(r->red, r->green, r->blue);
    s.without_1c = true;
    s.kind = r->kind;
    Ent_INTENSE_LIGHTSOURCE_init(o, &s);
    return o;
}
