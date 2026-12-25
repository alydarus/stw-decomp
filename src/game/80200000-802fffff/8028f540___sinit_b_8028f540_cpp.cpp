/* __sinit_b_8028f540_cpp @ 8028f540  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they are file statics in .bss, so one base register reaches the matrix (+0x0), the colour
 * table (+0x40) and the unit's global object D_804575a0 (+0x58). That object has no constructor work but has a
 * destructor (Cutscene_dtor), so the compiler registers it with __register_global_object, using a destructor-chain
 * node it places at +0x4c.
 * GC .ctors entry 0x802de430 points to 0x8028f540; the catalogue supplies the unit initialiser name.
 * GC destructor 8028f018 has only the null and signed deletion-flag tests before operator delete.
 * GC 8028f5f0 lis r3, -0x7fd7 references __dt__10O_804575a0Fv.
 * GC 8028f688 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct U16Obj {
    u16 v;
    U16Obj(u16 x) : v(x) {}
};

/* 5:5:5:1 colour built from a 0xRRGGBB value; the alpha bit is left as it is */
struct Rgb5a1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    Rgb5a1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct Mtx44 {
    f32 m[4][4];
    Mtx44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
          f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

/* the unit's global object, used from many units; FUN_8028f054 sets +0x0 = 0, +0x4 = 6, +0x8 = 0 and
   Cutscene_dtor is its out-of-line destructor */
struct O_804575a0 {
    void *x0;
    int x4;
    int x8;
    ~O_804575a0() { }
};

static U16Obj sda_m6028(0x7fff);
static U16Obj sda_m6024(0x4000);
static Mtx44 D_80457548(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Rgb5a1 D_80457588[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
O_804575a0 D_804575a0;
