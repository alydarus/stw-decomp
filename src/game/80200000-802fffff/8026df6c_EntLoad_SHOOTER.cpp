/* EntLoad_SHOOTER @ 8026df6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026df6c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x76 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13f440 for 0x76 next to the text "ET_SHOOTER"; the 69 types named in both builds
 * have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record.
   The position is copied from three floats, so its w is never set: the DOL stores f28, which nothing sets,
   to the object at 0x8026e068. */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" char D_8033e328[];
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
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
struct Vector3 { float x, y, z; };
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(const Vector3 &v) : x(v.x), y(v.y), z(v.z) {}
};
/* vtable 0x80314708 */
class EntityBase {
public:
    EntityBase() {}
    virtual void v0();
};
/* vtable 0x80316cf0 */
class EntityInterface : public EntityBase {
public:
    u16 x4, x6;
    int x8, xc;
    u16 x10;
    u8 x12a : 1, x12b : 1, x12c : 6;
    EntityInterface() : x4(0), x6(0), x8(0), xc(0), x10(0) { x12a = 1; x12b = 1; }
    virtual void v0();
};
/* vtable 0x8031b858 */
class UpdateListEntity : public EntityInterface {
public:
    int x14, x18;
    u8 x1c;
    UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; }
    virtual void v0();
};
/* vtable 0x80330b7c */
class Placed_80330b7c : public UpdateListEntity {
public:
    int pad20;
    Vector4 pos;
    int x34, x38, x3c, x40, x44;
    int pad48[3];
    float x54;
    u8 x58, x59;
    Placed_80330b7c(const Vector4 &p, int a, int b, int c, float d, u8 e) : pos(p), x34(a), x38(b), x3c(c), x54(d), x58(e) { x40 = 0; x44 = 0; x59 = 0; }
    virtual void v0();
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    char p18[0x38 - 0x18];
    float x38;
    int x3c, x40, x44, x48;
};
extern "C" Placed_80330b7c *fn_8026df6c(void *, Record **record) {
    Record *r = *record;
    Vector4 pos(r->pos);
    return new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Placed_80330b7c(pos, r->x40, r->x44, r->x48, r->x38, r->x3c);
}
