/* EntLoad_SPAWN_AT_POSITION @ 80271a20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80271a20; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 206, calls this loader at 0x80068aa4. Xbox 0x136277, case 206 (0x137f37),
 * calls 0x1417d0 and records ET_SPAWN_AT_POSITION (0x2a53d4).
 * Keep the fn_80271a20 linkage used by 80067ad0. */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x801741d0, then its setup function 0x80174294.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x80271a9c. */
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
    int x0;
    Vector4 pos;
    float x14;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    float x18;
    char p1c[0x38 - 0x1c];
    int x38;
};
class Ent_SPAWN_AT_POSITION {
public:
    char p0[0x2c];
    Ent_SPAWN_AT_POSITION();    /* 0x801741d0 */
    void init(const Setup &s);    /* 0x80174294 */
};
extern "C" Ent_SPAWN_AT_POSITION *fn_80271a20(void *, Record **record) {
    Ent_SPAWN_AT_POSITION *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_SPAWN_AT_POSITION;
    Record *r = *record;
    Setup s;
    s.x0 = r->x38;
    s.pos = r->pos;
    s.x14 = r->x18;
    o->init(s);
    return o;
}
