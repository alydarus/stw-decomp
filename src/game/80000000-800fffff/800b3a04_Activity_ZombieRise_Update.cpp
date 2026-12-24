/* Activity_ZombieRise_Update @ 800b3a04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800b3a04 passes the tracker at Activity +0x14 and the owner position to 8018072c, which accesses tracker fields at +4, +8 and +0xc.
   AI-generated. Clean rewrite of the catalogued activity step (no casts to padding views, no act3.h).
   Updates the activity's tracker at +0x14 from the owner's position (FxHandle_update). If the owner's
   bit 0x40 of +0x233 is set, the activity sets its own flags 0x20 and 0x40 and, unless bit 0x10 of +0x233
   is set, calls fn_80046ad0 on the owner. Otherwise, in state 0xc9 with bit 0x40 of +0x234 set and more
   than 0.2 s in the state, it compares the height (m[1][3]) of bone matrices 3 and 15 with the ground
   height at +0x224: when either reaches it, it clears bit 0x40 of +0x234 and sets bits 0x20 and 0x04 of
   +0x236.
   - Bone pick as in 800487dc (fallback matrix 8038cc50 when there is no skeleton, bone_map with the
     bone_count check). The skeleton is read once (800b3a94) and tested before each pick (800b3a98,
     800b3acc), so it is a local passed to the pick; read inside the pick it swaps r5/r6.
   - The ground height is a local: it is loaded once into f2 for both compares (800b3b04..800b3b18).
   - .sdata2 (checked by hand): 0.2f at r2-0x6a60.
   80180750..7dc reads tracker+4, +8 and +0xc. 80180a48 reads position+0xc. 800b7084 sets fallback m[3][1] to -2000. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Bits8 {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1;
    u8 m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};
struct M44 { f32 m[4][4]; };
struct Unit {
    char p0[0x14];
    f32 pos[4];
    char p24[0x188 - 0x24];
    Skeleton *skeleton;
    M44 *bone_matrices;
    char p190[0x198 - 0x190];
    f32 time;
    char p19c[0x1ac - 0x19c];
    int state;
    char p1b0[0x224 - 0x1b0];
    f32 ground;
    char p228[0x233 - 0x228];
    Bits8 f233, f234, f235, f236;
    char p237[0x5d0 - 0x237];
};
struct Tracker { u32 id; void *data; u8 flags; char p9[3]; void *link; };
struct Act {
    Bits8 flags;
    char p1[3];
    Unit *owner;
    char p8[0x14 - 8];
    Tracker tracker;
};

extern "C" {
extern M44 D_8038cc50;
void FxHandle_update(Tracker *dst, const f32 *pos);
void fn_80046ad0(Unit *u);
void Activity_ZombieRise_Update(Act *a);
}

static inline M44 *bone_mtx(const Skeleton *sk, const Unit *u, int n)
{
    u8 k;
    if (sk == NULL) {
        return &D_8038cc50;
    }
    k = sk->bone_map[n];
    if (k >= sk->bone_count) {
        k = sk->bone_map[0];
    }
    return &u->bone_matrices[k];
}

void Activity_ZombieRise_Update(Act *a)
{
    FxHandle_update(&a->tracker, a->owner->pos);
    Unit *u = a->owner;
    if (u->f233.m40) {
        a->flags.m20 = 1;
        a->flags.m40 = 1;
        if (!a->owner->f233.m10) {
            fn_80046ad0(a->owner);
        }
    } else if (u->state == 0xc9 && u->f234.m40 && u->time > 0.2f) {
        Skeleton *sk = u->skeleton;
        f32 y1 = bone_mtx(sk, u, 3)->m[1][3];
        f32 y2 = bone_mtx(sk, u, 15)->m[1][3];
        f32 g = u->ground;
        if (y1 >= g || y2 > g) {
            u->f234.m40 = 0;
            a->owner->f236.m20 = 1;
            a->owner->f236.m04 = 1;
        }
    }
}
