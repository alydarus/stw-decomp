/* EntLoad_KICKABLE @ 802711d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802711d0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 195, calls this loader at 0x800689c8. Xbox 0x136277, case 195 (0x137d5e),
 * calls 0x1412b0 and records ET_KICKABLE (0x2a4c90). GC 8006901c also names this type.
 * Keep the EntLoad_KICKABLE linkage used by 80067ad0. */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x8022fa30, then its setup function 0x8022fb8c.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x80271248.
   x20 is cleared and then filled, as in the DOL (0x80271274 and 0x8027127c).
   operator new is an inline of the shared prefix header: 729 allocations in the DOL pass the file name
   "GC_HW2_Release_Prefix.h" with line 51 (and 548 pass line 56, new[]), which only a function inside that header gives. */
typedef unsigned char u8;
extern "C" char D_8033e328[];
extern "C" void *Memory_Alloc(unsigned long size, const char *pool, const char *file, int line, int align);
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
inline void *operator new(unsigned long size) {
    return Memory_Alloc(size, D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
}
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
    Vector4 pos;
    float yaw;
    int kind;
    char *clip;
    int model, x20, rest_first, rest_count, kicked_first, kicked_count;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    float yaw;
    char p1c[0x38 - 0x1c];
    int model;
    char p3c[8];
    int clip;
    int p48;
    int kind;
    int p50;
    int effect, rest_first, rest_count, kicked_first, kicked_count;
};
class Ent_KICKABLE {
public:
    char p0[0xbc];
    Ent_KICKABLE();    /* 0x8022fa30 */
    void setup(const Setup &s);    /* 0x8022fb8c */
};
extern "C" Ent_KICKABLE *EntLoad_KICKABLE(Loader *loader, Record **record) {
    Record *r = *record;
    Ent_KICKABLE *o = new Ent_KICKABLE;
    Setup s;
    s.pos = r->pos;
    s.yaw = r->yaw;
    s.kind = r->kind;
    s.clip = loader->strings + r->clip;
    s.model = r->model;
    s.x20 = 0;
    s.x20 = r->effect;
    s.rest_first = r->rest_first;
    s.rest_count = r->rest_count;
    s.kicked_first = r->kicked_first;
    s.kicked_count = r->kicked_count;
    o->setup(s);
    return o;
}
