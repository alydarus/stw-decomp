/* fn_80065068 @ 80065068  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon)
 * Static initialiser (.ctors entry at 0x802ddf6c, catalogued as fn_80065068). Structural twin: __sinit_b_80293d74_cpp
 * (0x80293d74, clean): two small-data halfwords (sda_m75a8, sda_m75a4), five RGB5A1 colours at 0x80359fa8 (+0x0) and
 * the 4x4 matrix with m[3][1] = -2000 at 0x80359fb4 (+0xc). It then constructs the three two-word list/map holders in
 * small data (sda_m75a0, sda_m7598, sda_m7590, used across ModelDatabase_Load .. fn_80064cbc) and registers their out-of-line
 * destructors (PoseCache_dtor, NameArray_dtor, EntityPointerArray_dtor) with __register_global_object (chain blocks at +0x4c, +0x58
 * and +0x64).
 * GC .ctors entry 0x802ddf6c points to 0x80065068; the catalogue supplies the unit initialiser name.
 * GC 8003c7f4 passes this to Array_Free_skeleton; 8003c88c reads the owned pointer and 8003c8a0..8003c8a4 clear both fields.
 * GC 80064060..80064080 and 80064000..80064020 release x0 with Memory_Free and clear x0/x4; all three destructors then test the deletion flag.
 * GC 8006511c lis r3, -0x7ffc references __dt__10ByteArrayFv.
 * GC 800651c8 lis r3, -0x7ffa references __dt__10NameArrayFv.
 * GC 800651ec lis r3, -0x7ffa references __dt__10EntityPointerArrayFv.
 * GC 800651bc calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"

struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
        f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

extern "C" void Clear__9ByteArrayFv(struct ByteArray *);
extern "C" void Memory_Free(void *);

struct ByteArray {
    void *x0;
    int x4;
    ByteArray() : x0(0), x4(0) {}
    ~ByteArray() { Clear__9ByteArrayFv(this); }
};

struct NameArray {
    void *x0;
    int x4;
    NameArray() : x0(0), x4(0) {}
    ~NameArray() {
        if (x0) Memory_Free(x0);
        x0 = 0;
        x4 = 0;
    }
};

struct EntityPointerArray {
    void *x0;
    int x4;
    EntityPointerArray() : x0(0), x4(0) {}
    ~EntityPointerArray() {
        if (x0) Memory_Free(x0);
        x0 = 0;
        x4 = 0;
    }
};

static H16 sda_m75a8(0x7fff);
static H16 sda_m75a4(0x4000);
static RGB5A1 D_80359fa8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_80359fb4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
ByteArray sda_m75a0;
NameArray sda_m7598;
EntityPointerArray sda_m7590;
