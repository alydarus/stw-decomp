/* 8022e0fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022e0fc__6ObjectFRC5Setup */
//CPP
#include "match/ctx.h"

/* Second setup step of the object that 0x8026f790 creates: keeps the given place and makes the effect shown there.
   - Class from its constructor 0x8022dfe4 and destructor 0x8022e058: first base of 0x14 bytes, a second base with only a
     virtual table at +0x14, the owned effect at +0x2c. The null check before + 0x14 (8022e168..8022e174) is the
     conversion of this to that second base.
   - Parameter and its bool from the caller 0x8026f790. Effect constructor 0x80033618 (const V4 &, int, int).
   - EffectKind is an enum: the choice between 0x147 and 0x148 keeps its branch (8022e180..8022e18c), and the address of
     the place is computed ahead of it (8022e17c). With plain int constants the compiler turns it into subfic / subfe. */
typedef unsigned char u8;
extern const char D_8033b778[];
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
/* shared header string table; only its strings were kept, they open this file's pool at 0x803092a8 as in 0x8026f790 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
enum EffectKind { EFFECT_147 = 0x147, EFFECT_148 = 0x148 };
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(const Vector4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vector4 &operator=(const Vector4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Setup {
    Vector4 pos;
    bool small;
};
struct Listener { virtual void notify(); };
struct Entity {
    virtual ~Entity();
    short x4, x6;
    int x8, xc;
    short x10;
    u8 flags12;
};
struct Effect {
    char p0[0x14];
    Entity *owner;
    char p18[0x70 - 0x18];
    Effect(const Vector4 &pos, EffectKind kind, Listener *listener);    /* 0x80033618 */
};
struct Object_8022dfe4 : Entity, Listener {
    Setup setup;
    Effect *effect;
    void fn_8022e0fc(const Setup &s);
};
void Object_8022dfe4::fn_8022e0fc(const Setup &s) {
    setup = s;
    effect = new (D_8033b778, "GC_HW2_Release_Prefix.h", 0x33, 4)
        Effect(setup.pos, s.small ? EFFECT_147 : EFFECT_148, this);
    effect->owner = this;
}
