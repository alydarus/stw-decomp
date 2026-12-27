/* __sinit_b_8022b71c_cpp @ 8022b71c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of this file's statics. Structural twin: __sinit_b_80012ae8_cpp of the earlier public revision
 * (clean there): two halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) through a 16-float inline
 * constructor and a table of five RGB5A1 colours (shared .bss base 0x803e34f8: matrix, colours at +0x40), then a
 * vector (0, 1.5, 0) at +0x4c copy-initialised from the three-float V4 constructor, so its w is copied from a value
 * that is never set (the DOL stores f4, never written in the function; same as 80273094).
 * This file also defines the small-data object r13-0x64a0 (0x804792e0): a pointer to the 6-entry table 0x8033ac10 and
 * the count, read by Ent_DESTRUCTABLE_CanBeHitByMelee, Ent_DESTRUCTABLE_CanBeHitByMissile, Ent_DESTRUCTABLE_Think and others. DestructableTypes_ctor (3 words) stores the two; the
 * sinit passes it a third argument 0 that it ignores, and it recomputes &object after the call, so the call is not
 * the constructor itself (an out-of-line constructor returns this, and 80281b90 reuses that result): the inline
 * constructor calls it (declared extern "C" with the object as first argument, so the call binds to the catalogue
 * symbol DestructableTypes_ctor). The destructor DestructableTypes_dtor (calls DestructableTypes_Clear, which clears both words) is registered with
 * __register_global_object, chain block at +0x5c.
 * GC .ctors entry 0x802de2e0 points to 0x8022b71c; the catalogue supplies the unit initialiser name.
 * GC 8022b87c stfs f4, 0xc(r8) stores the unset fourth component of the three-float constructor.
 * GC destructor 8022b8b8 calls DestructableTypes_Clear with this, then conditionally deletes the object.
 * GC 8022b8ac/8022b8b0 store the table pointer and count; the caller explicitly supplies zero in r6.
 * GC 8022b7d4 lis r3, -0x7fcc references D_8033ac10.
 * GC 8022b880 calls DestructableTypes_ctor at 8022b8ac.
 * GC 8022b884 lis r3, -0x7fdd references __dt__10T_804792e0Fv.
 * GC 8022b894 calls __register_global_object at 802c2f24; the call registers an object, its destructor and its chain link.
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
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

/* the kinds of things that break; names of the members as in match/ent_destructable.h (DestructableKind) */
struct E_8033ac10 {
    u32 health;
    int material;
    u8 blocks_when_broken, explodes, may_explode;
    int blast_damage;
    f32 blast_radius, break_delay;
    u8 hit_by_melee, hit_by_missile, hit_by_fire;
};
extern E_8033ac10 D_8033ac10[6];

#include "include/game/table_804792e0.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

static H16 sda_m64a8(0x7fff);
static H16 sda_m64a4(0x4000);
static M44 D_803e34f8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803e3538[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static V4 D_803e3544 = V4(0.0f, 1.5f, 0.0f);
DestructableTypes sda_m64a0(D_8033ac10, 6);

E_8033ac10 D_8033ac10[6] = {
    { 10, 2, 0, 0, 1, 1000, 8.0f, 0.0f, 1, 1, 1 },
    { 10, 1, 0, 0, 0, 0, 0.0f, 0.0f, 1, 1, 1 },
    { 10, 2, 0, 1, 1, 1000, 8.0f, 0.0f, 0, 1, 1 },
    { 10, 1, 0, 1, 1, 1000, 8.0f, 0.0f, 0, 0, 1 },
    { 10, 1, 0, 1, 0, 1000, 8.0f, 5.0f, 0, 0, 0 },
    { 10, 1, 0, 0, 0, 0, 0.0f, 0.0f, 1, 1, 1 },
};
