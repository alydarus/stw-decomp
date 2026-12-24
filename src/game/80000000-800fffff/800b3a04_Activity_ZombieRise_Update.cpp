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
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Tracker { u32 id; void *data; u8 flags; char p9[3]; void *link; };
struct Act {
    ActivityData activity; char p10[0x14 - 0x10];
    Tracker tracker;
};

extern "C" {
extern M44 D_8038cc50;
void FxHandle_update(Tracker *dst, const f32 *pos);
void fn_80046ad0(Character *u);
void Activity_ZombieRise_Update(Act *a);
}

static inline M44 *bone_mtx(const Skeleton *sk, const Character *u, int n)
{
    u8 k;
    if (sk == NULL) {
        return &D_8038cc50;
    }
    k = sk->bone_map[n];
    if (k >= sk->bone_count) {
        k = sk->bone_map[0];
    }
    return &u->anim.bone_matrices[k];
}

void Activity_ZombieRise_Update(Act *a)
{
    FxHandle_update(&a->tracker, (&a->activity.owner->pos.x));
    Character *u = a->activity.owner;
    if (u->flags233.b1) {
        a->activity.flags.byte.hi.b2 = 1;
        a->activity.flags.byte.hi.b1 = 1;
        if (!a->activity.owner->flags233.b3) {
            fn_80046ad0(a->activity.owner);
        }
    } else if (u->anim.clip_id == 0xc9 && u->flags234.b1 && u->anim.time > 0.2f) {
        Skeleton *sk = u->anim.skeleton;
        f32 y1 = bone_mtx(sk, u, 3)->m[1][3];
        f32 y2 = bone_mtx(sk, u, 15)->m[1][3];
        f32 g = u->ground_y;
        if (y1 >= g || y2 > g) {
            u->flags234.b1 = 0;
            a->activity.owner->flags236.b2 = 1;
            a->activity.owner->flags236.b5 = 1;
        }
    }
}
