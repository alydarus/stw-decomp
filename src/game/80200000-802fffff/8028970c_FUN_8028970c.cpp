/* FUN_8028970c @ 8028970c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of the unit (catalogue name kept; the __sinit symbol comes from the file name, PR #16).
 * Shape of the first part from the accepted twin fn_80015760: shared-header statics (two halfwords in small data
 * = 0x7fff/0x4000, identity M44 with m[3][1] = -2000, five RGB5A1 colours at +0x40).
 * Then three 8-byte objects in small data zeroed by a constructor and three 0x1c-byte objects registered with
 * __register_global_object and destructor 802896d0 (deletes only when the flag is > 0: empty user destructor).
 * Evidence for the two grey-area forms:
 *  - P: the DOL stores +4 before +0 for each object; init-list order (a, b) leaves 3/183 words different.
 *  - O: the DOL copies the 4 colour bytes after x14/x18; copying them in the init list gives 162 words.
 * Constants (colours at r2-0x2ae0/-0x2adc/-0x2ad8, 0.9/0.99/36.0) are the values in the DOL's .sdata2 (ruling #6). */
/* Review (GPT-6.2 Astra): GC 80289890/80289924/8028999c take the same destructor, 802896d0; the address-qualified type gives this unit its own destructor symbol.
   On the deleting path 802896f0 calls the game deallocator Memory_Free with the object pointer.
   80289898/9c initialise the first pair in order +4/+0; 802898c8..dc copy the colour after +0x14/+0x18. */
#include "match/ctx.h"

struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};
struct C16 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    C16(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};
struct M44 {
    f32 m[4][4];
    M44(f32 a0, f32 a1, f32 a2, f32 a3, f32 b0, f32 b1, f32 b2, f32 b3,
        f32 c0, f32 c1, f32 c2, f32 c3, f32 d0, f32 d1, f32 d2, f32 d3)
    {
        m[0][0] = a0; m[0][1] = a1; m[0][2] = a2; m[0][3] = a3;
        m[1][0] = b0; m[1][1] = b1; m[1][2] = b2; m[1][3] = b3;
        m[2][0] = c0; m[2][1] = c1; m[2][2] = c2; m[2][3] = c3;
        m[3][0] = d0; m[3][1] = d1; m[3][2] = d2; m[3][3] = d3;
    }
};
struct P {
    s32 a;
    s32 b;
    P() { b = 0; a = 0; }
};
struct Col {
    u8 r, g, b, a;
};
extern "C" void Memory_Free(void *);
struct PowerdustSettings {
    u8 x0;
    u16 x2, x4, x6, x8;
    f32 xc;
    Col x10;
    f32 x14;
    u8 x18;
    PowerdustSettings(u8 a, u16 b, u16 c, u16 d, u16 e, f32 f, const Col &col, f32 h, u8 i)
        : x0(a), x2(b), x4(c), x6(d), x8(e), xc(f), x14(h), x18(i)
    {
        x10 = col;
    }
    ~PowerdustSettings();
    static void operator delete(void *p) { Memory_Free(p); }
};

PowerdustSettings::~PowerdustSettings() {}

static H16 sda_m60c8(0x7fff);
static H16 sda_m60c4(0x4000);
M44 D_80455660(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f,
               0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
C16 D_804556a0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
P sda_m60c0;
P sda_m60b8;
P sda_m60b0;
static const Col sda2_m2ae0 = { 0x14, 0x0f, 0x0a, 0x60 };
static const Col sda2_m2adc = { 0x23, 0x1e, 0x14, 0x60 };
static const Col sda2_m2ad8 = { 0x19, 0x14, 0x0f, 0x50 };
PowerdustSettings D_804556b8(0x23, 0x28, 0xa0, 0xc8, 0x190, 0.9f, sda2_m2ae0, 36.0f, 4);
PowerdustSettings D_804556e0(0x28, 0x14, 0x50, 0x64, 0xc8, 0.9f, sda2_m2adc, 36.0f, 4);
PowerdustSettings D_80455708(0x46, 0x64, 0x190, 0x1f4, 0x3e8, 0.99f, sda2_m2ad8, 36.0f, 4);
