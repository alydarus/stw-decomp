/* EntLoad_WORLDSPAWN_ANIM @ 8027109c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027109c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 194, calls this loader at 0x800689b4. Xbox 0x136277, case 194 (0x137d33),
 * calls 0x1422f0 and records ET_WORLDSPAWN_ANIM (0x2a4c9c). GC 8006901c also names this type.
 * Keep the EntLoad_WORLDSPAWN_ANIM linkage used by 80067ad0. */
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
    Vector4 sun_pos, sun_target;
    Rgb sun, ambient;
    Rgba shadow;
    int fog;
    Rgba fog_colour;
    float time;
};
struct Record {
    char p0[0x38];
    Vector3 sun_pos, sun_target;
    int sun_r, sun_g, sun_b;
    int ambient_r, ambient_g, ambient_b;
    int shadow_r, shadow_g, shadow_b, shadow_a;
    int fog;
    int fog_r, fog_g, fog_b;
    float time;
};
class Ent_WORLDSPAWN_ANIM {
public:
    char p0[0x4c];
    Ent_WORLDSPAWN_ANIM();    /* 0x802345c8 */
    void init(const Setup &s);    /* 0x8023468c */
};
extern "C" Ent_WORLDSPAWN_ANIM *EntLoad_WORLDSPAWN_ANIM(void *, Record **record) {
    Record *r = *record;
    Ent_WORLDSPAWN_ANIM *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_WORLDSPAWN_ANIM;
    Setup s;
    s.sun_pos = r->sun_pos;
    s.sun_target = r->sun_target;
    s.sun.set(r->sun_r, r->sun_g, r->sun_b);
    s.ambient.set(r->ambient_r, r->ambient_g, r->ambient_b);
    s.shadow.set(r->shadow_r, r->shadow_g, r->shadow_b, r->shadow_a);
    s.fog = r->fog;
    s.fog_colour.set(r->fog_r, r->fog_g, r->fog_b, 128);
    s.time = r->time;
    o->init(s);
    return o;
}
