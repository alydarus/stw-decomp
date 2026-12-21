/* fn_801ef694 @ 801ef694  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ef86c validates target and uid. Character and Skeleton headers give skeleton, bone_matrices, activity and bone_map. GC 801eeb64..6c rejects untargetable (mask 8 at +0x23b). */
/* GC 800214a8 reads this+0x80 and 800214b0 forwards the target to 800b4990, which reads target+6 at 800b4a44; Xbox 0x8ca90 and 0x8786d confirm the chain. */
/* GC 8007c198/8007c1b4 read and update the seed through r3, and 8007c1d0 returns f1; Xbox 0x101dd2 calls 0x11270. */
/* GC 801ef760..801ef770 reads z/y/x, then 801ef778..801ef780 writes x/y/z only; 800e0028 forwards r4 to 800e06e0 and 80065f54, with reads of the unset w at 800e0e20 and 80065fd8. Xbox 0x101e30..0x101e42 supplies four lanes. */
/* GC 801ef6cc reads the target even after the conditional uid copy. GC 801eea4c calls only on a hit. */
#include "match/ctx.h"
#include "include/gc_types.h"

struct BA {
    u8 b0 : 1, b1 : 1, : 1, b3 : 1;
    u8 b4 : 1, b5 : 1, : 2;
};
struct M44 { f32 m[4][4]; };
#include "include/skeleton_generated.h"
struct S24c {
    BA x0;
    BA x1;
    char p2[0xc - 2];
    void *xc;
    char p10[0x80 - 0x10];
    void *x80;
    void set_bits() { x0.b1 = 1; x0.b4 = 1; x1.b3 = 1; }
};
struct A {
    char p0[0x6];
    u16 uid;
    char p8[0x188 - 0x8];
    Skeleton *skeleton;
    M44 *bone_matrices;
    char p190[0x233 - 0x190];
    BA flags233;
    char p234[0x23b - 0x234];
    u8 : 4, untargetable : 1, : 3;
    char p23c[0x24c - 0x23c];
    S24c activity;
};
struct O {
    char p0[0x10];
    A *target;
    u32 uid;
    char p18;
    BA flags;
};

extern "C" {
extern u32 sda_m662c;
extern char D_8038d9e0[];
extern M44 D_803cc888;
f32 FUN_8007c188(u32 *seed);
void fn_800e0028(void *, Vec4 *, float);
void FUN_80021464(S24c *, A *, float);
}

inline static M44 *bone(A *a)
{
    u8 k;
    if (!a->skeleton)
        return &D_803cc888;
    k = a->skeleton->bone_map[6];
    if (k >= a->skeleton->bone_count)
        k = a->skeleton->bone_map[0];
    return a->bone_matrices + k;
}

inline static void Pos(Vec4 *out, const M44 *mat)
{
    f32 tz = mat->m[2][3];
    f32 ty = mat->m[1][3];
    f32 tx = mat->m[0][3];
    out->x = tx;
    out->y = ty;
    out->z = tz;
}

extern "C" void fn_801ef694(O *o, A *a, A *p)
{
    o->target = a;
    if (a)
        o->uid = a->uid;
    o->target->untargetable = 1;
    o->target->activity.set_bits();
    FUN_80021464(&o->target->activity, p, 1.0f);
    if (o->target->flags233.b5) {
        f32 t = FUN_8007c188(&sda_m662c);
        Vec4 v;
        Pos(&v, bone(o->target));
        fn_800e0028(D_8038d9e0, &v, t);
    }
    o->flags.b1 = 1;
    o->flags.b0 = 1;
}
