/* EntLoad_CHEST @ 8026f658  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026f658; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x98 (switch on word 1 of the record), and 8006901c names type 0x98
 * "ET_CHEST". */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x80228be8, then its setup function 0x80228d5c.
   The position is copied from three floats, so its w is never set: the DOL stores f31, which nothing sets, at 0x8026f6c4.
   x44 is cleared and then filled, as in the DOL (0x8026f73c and 0x8026f74c). */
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
extern "C" u8 sda13_m6ffc;    /* r13 - 0x6ffc: counts the records with x64 >= 0x23 */
extern "C" u8 Pickup_IsSecretKind(int);    /* returns x >= 0x23; the caller tests the low byte (0x8026f6ec) */
struct Setup {
    Vector4 pos;
    float yaw, use_radius;
    int kind, pickup, closed_model;
    char *open_clip;
    int open_model;
    char *close_clip;
    int close_model, opening_entity_id, closing_entity_id, contents_id, first_group, group_count;
};
struct Record {
    char p0[0xc];
    Vector3 pos;
    float yaw;
    char p1c[0x44 - 0x1c];
    float use_radius;
    int closed_model;
    int p4c;
    int open_clip, open_model, opening_entity_id, kind;
    int p60;
    int pickup, contents_id, first_group, group_count;
    int p74;
    int close_clip, close_model, closing_entity_id;
};
class Ent_CHEST {
public:
    char p0[0x108];
    Ent_CHEST();    /* 0x80228be8 */
    void setup(const Setup &s);    /* 0x80228d5c */
};
extern "C" Ent_CHEST *EntLoad_CHEST(Loader *loader, Record **record) {
    Record *r = *record;
    Ent_CHEST *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CHEST;
    Setup s;
    s.pos = r->pos;
    s.yaw = r->yaw;
    s.use_radius = r->use_radius;
    s.kind = r->kind;
    s.pickup = r->pickup;
    if (Pickup_IsSecretKind(s.pickup)) sda13_m6ffc++;
    s.closed_model = r->closed_model;
    s.open_clip = loader->strings + r->open_clip;
    s.open_model = r->open_model;
    s.opening_entity_id = r->opening_entity_id;
    s.contents_id = r->contents_id;
    s.group_count = 0;
    s.first_group = r->first_group;
    s.group_count = r->group_count;
    s.close_clip = loader->strings + r->close_clip;
    s.close_model = r->close_model;
    s.closing_entity_id = r->closing_entity_id;
    o->setup(s);
    return o;
}
