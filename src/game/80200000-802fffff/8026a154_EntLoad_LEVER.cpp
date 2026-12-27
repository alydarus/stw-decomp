/* EntLoad_LEVER @ 8026a154  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a154; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x12 (switch on word 1 of the record), and 8006901c names type 0x12
 * "ET_LEVER". */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x802307ec, then its setup function 0x80230978.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x8026a1f8. */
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
struct Loader {
    char p0[0x3c];
    char *strings;    /* records hold offsets into it; 0x8026f994 compares the text at strings + offset */
};
struct Setup {
    int model;
    char *clip;
    Vector4 pos;
    float offset_x, offset_y, offset_z;
    float yaw;
    int user_kind, trigger_id, once, x34;
    bool has_lock;
    int lock_model;
    char *lock_clip, *sound_name;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    float yaw;
    char p1c[0x24 - 0x1c];
    int name;
    char p28[0x38 - 0x28];
    int model;
    char p3c[8];
    int clip;
    int p48;
    int user_kind;
    int p50;
    float offset_x, offset_y, offset_z;
    int trigger_id, once, has_lock, lock_model;
    int p70;
    int lock_clip;
};
class Ent_LEVER {
public:
    char p0[0x94];
    Ent_LEVER();    /* 0x802307ec */
    void setup(const Setup &s);    /* 0x80230978 */
};
extern "C" Ent_LEVER *EntLoad_LEVER(Loader *loader, Record **records) {
    Ent_LEVER *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_LEVER;
    Record *r = records[0];
    Setup s;
    s.sound_name = loader->strings + records[1]->name;
    s.model = r->model;
    s.clip = loader->strings + r->clip;
    s.pos = r->pos;
    s.yaw = r->yaw;
    s.user_kind = r->user_kind;
    s.offset_x = r->offset_x;
    s.offset_y = r->offset_y;
    s.offset_z = r->offset_z;
    s.trigger_id = r->trigger_id;
    s.once = r->once;
    s.has_lock = r->has_lock != 0;
    s.lock_model = r->lock_model;
    s.lock_clip = loader->strings + r->lock_clip;
    o->setup(s);
    return o;
}
