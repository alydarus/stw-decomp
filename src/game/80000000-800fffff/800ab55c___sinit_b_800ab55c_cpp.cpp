/* __sinit_b_800ab55c_cpp @ 800ab55c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twins: __sinit_b_80012ae8_cpp of the earlier public revision
 * for the per-file statics (two halfwords in small data, a 4x4 matrix with m[3][1] = -2000 and five RGB5A1 colours;
 * shared .bss base 0x8038ca40: matrix, colours at +0x40), and this file's own functions in that revision, all clean
 * there: Alliance_GetDefaultRelation (the 22x22 relation switch), adj_matrix 0x800ab148 (sets or clears the two symmetric bits) and
 * fill_s16 0x800ab43c. The global at +0x58 = 0x8038ca98 (22 masks, 22 halfwords, 22 bytes; destructor AllianceGroups_dtor,
 * registered through the chain block at +0x4c) is built by an inline constructor that runs those member functions; here
 * they are inlined because they are defined before the initialiser (adj_matrix calls Alliance_GetDefaultRelation out of line in the DOL
 * because it comes first in the file). The fills read the small-data defaults at 0x80477de0 (s16) and 0x80477de2 (u8).
 * GC .ctors entry 0x802de010 points to 0x800ab55c; the catalogue supplies the unit initialiser name.
 * GC destructor 800ab880 has only the null and signed deletion-flag tests before operator delete.
 * GC 800ab898..800ab8a0 tests the signed deletion flag before operator delete; the relation table has no member destruction.
 * The three jump tables at GC 0x8031bf18 cover 66 entries; each relocated entry points inside the initialiser.
 * GC 800ab81c lha r6, -0x7ea0(r13) references D_80477de0.
 * GC 800ab83c lbz r6, -0x7e9e(r13) references D_80477de2.
 * GC 800ab858 lis r4, -0x7ff5 references __dt__4R_9cFv.
 * GC 800ab868 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
 */
#include "match/ctx.h"
#include "include/shared/limits.h"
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
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

struct R_9c {
    u32 x0[22];
    s16 x58[22];
    SideLimit x84[22];
    R_9c()
    {
        adj_matrix();
        fill_s16();
        t1();
    }
    ~R_9c() { }
    int Alliance_GetDefaultRelation(u8 a, u8 b);
    void adj_matrix();
    void fill_s16();
    void t1();
};

extern s16 D_80477de0;
extern u8 D_80477de2;

inline int R_9c::Alliance_GetDefaultRelation(u8 x, u8 y)
{
    int k;
    if (x == y && x != 21 && x != 0) return 1;
    k = 2;
    switch (x) {
    case 21: case 0:
        k = 3;
        break;
    case 5: case 3: case 2: case 1:
        switch (y) {
        case 5: case 3: case 2: case 1: k = 1; break;
        case 11: case 10: case 9: case 8: case 6: case 4: k = 3; break;
        case 21: case 0: k = 3; break;
        }
        break;
    case 11: case 9: case 8: case 4:
        switch (y) {
        case 11: case 9: case 8: case 4: k = 1; break;
        case 10: case 6: case 5: case 3: case 2: case 1: k = 3; break;
        case 21: case 0: k = 3; break;
        }
        break;
    case 6: k = 3; break;
    case 10: k = 3; break;
    }
    return k;
}

inline void R_9c::adj_matrix()
{
    u8 i;
    u8 j;
    for (i = 0; i < 22; i++) {
        for (j = 0; j < 22; j++) {
            if (Alliance_GetDefaultRelation(i, j) == 3) {
                x0[i] |= 1 << j;
                x0[j] |= 1 << i;
            } else {
                x0[i] &= ~(1 << j);
                x0[j] &= ~(1 << i);
            }
        }
    }
}

inline void R_9c::fill_s16()
{
    int i;
    for (i = 0; i < 22; i++) x58[i] = D_80477de0;
}

inline void R_9c::t1()
{
    int i;
    for (i = 0; i < 22; i++) x84[i] = D_80477de2;
}

static H16 sda_m7278(0x7fff);
static H16 sda_m7274(0x4000);
static M44 D_8038ca40(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_8038ca80[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
R_9c D_8038ca98;
