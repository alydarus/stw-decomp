/* EntLoad_SHRINE @ 80270e34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80270e34; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 191, calls this loader at 0x80068978. Xbox 0x136277, case 191 (0x137cb2),
 * calls 0x140fa0 and records ET_SHRINE (0x2a4cb0). GC 8006901c also names this type.
 * Keep the EntLoad_SHRINE linkage used by 80067ad0. */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x80232a6c, then its setup function 0x80232c10.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x80270ea4. */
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
struct Setup {
    Vector4 pos;
    int kind, flipbook, first_full, full_count, first_empty, empty_count;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    char p18[0x38 - 0x18];
    int kind;
    int p3c;
    int flipbook, first_full, full_count, first_empty, empty_count;
};
class Ent_SHRINE {
public:
    char p0[0x68];
    Ent_SHRINE();    /* 0x80232a6c */
    void init(const Setup &s);    /* 0x80232c10 */
};
extern "C" Ent_SHRINE *EntLoad_SHRINE(void *, Record **record) {
    Record *r = *record;
    Ent_SHRINE *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_SHRINE;
    Setup s;
    s.pos = r->pos;
    s.kind = r->kind;
    s.flipbook = r->flipbook;
    s.first_full = r->first_full;
    s.full_count = r->full_count;
    s.first_empty = r->first_empty;
    s.empty_count = r->empty_count;
    o->init(s);
    return o;
}
