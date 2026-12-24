/* EntLoad_IGNITE_AREA @ 8026f790  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026f790; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x99 (switch on word 1 of the record), and 8006901c names type 0x99
 * "ET_IGNITE_AREA". */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x8022dfe4, then its setup function 0x8022e0fc.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x8026f800. */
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
struct Setup {
    Vector4 pos;
    bool x10;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    char p18[0x3c - 0x18];
    int x3c;
};
class Object_8022dfe4 {
public:
    char p0[0x38];
    Object_8022dfe4();    /* 0x8022dfe4 */
    void fn_8022e0fc(const Setup &s);    /* 0x8022e0fc */
};
extern "C" Object_8022dfe4 *fn_8026f790(void *, Record **record) {
    Record *r = *record;
    Object_8022dfe4 *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Object_8022dfe4;
    Setup s;
    s.pos = r->pos;
    s.x10 = r->x3c == 1;
    o->fn_8022e0fc(s);
    return o;
}
