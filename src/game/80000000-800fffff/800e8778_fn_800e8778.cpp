/* fn_800e8778 @ 800e8778  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon)
 * Static initialiser (.ctors entry at 0x802de05c, catalogued as fn_800e8778). Structural twin: __sinit_b_80293d74_cpp
 * (0x80293d74, clean): two small-data halfwords (sda_m7060, sda_m705c), the 4x4 matrix with m[3][1] = -2000 at
 * 0x803a2fd0 (+0x0) and five RGB5A1 colours at 0x803a3010 (+0x40). It then constructs the global HUD text object
 * D_803a3028 (+0x58, addressed by Level_Unload, Level_Restart and ParseCommandLine) and registers its destructor QaText_dtor
 * with __register_global_object (chain block at +0x4c). The constructor zeroes +0x0 and +0xc and calls the clear
 * method QaText_Hide (0x800e8714, immediately preceding in the unit), inlined here.
 * GC .ctors entry 0x802de05c points to 0x800e8778; the catalogue supplies the unit initialiser name.
 * GC destructor 800e86a0 calls QaText_Reset with this, then conditionally deletes the object.
 * GC 800e86f4 forwards this to 800e8714; 800e8728 reads this+0xc.
 * GC 800e88c8 lis r3, -0x7fca references D_80361bf8.
 * GC 800e88c4 calls TextManager_RemoveText at 800765fc.
 * GC 800e88e4 lis r4, -0x7ff1 references __dt__10T_803a3028Fv.
 * GC 800e88f4 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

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

struct L_80361bf8;
extern "C" {
extern L_80361bf8 D_80361bf8;
void TextManager_RemoveText(L_80361bf8 *list, int handle, int arg);
}

extern "C" void QaText_Reset(struct T_803a3028 *);

struct T_803a3028 {
    u8 x0;
    int x4;
    int x8;
    u8 xc;
    void QaText_Hide() {
        if (xc) {
            TextManager_RemoveText(&D_80361bf8, x4, 0);
            TextManager_RemoveText(&D_80361bf8, x8, 0);
            xc = 0;
        }
    }
    T_803a3028() : x0(0), xc(0) { QaText_Hide(); }
    ~T_803a3028() { QaText_Reset(this); }
};

static H16 sda_m7060(0x7fff);
static H16 sda_m705c(0x4000);
static M44 D_803a2fd0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803a3010[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
T_803a3028 D_803a3028;
