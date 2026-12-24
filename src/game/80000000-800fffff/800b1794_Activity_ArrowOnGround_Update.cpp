/* Activity_ArrowOnGround_Update @ 800b1794  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no volatile owner, no casts to other bit views).
   Per-step check of a hold: drops the grabbed object when its serial no longer matches, then, unless the
   owner's bit 0x10 of +0x233 is set: in rising mode (bit 0x80 of +0x18) with the owner's bit 0x40 of
   +0x234 set, clears that bit when the current animation (format 2) has run longer than 0.05 s per frame,
   or otherwise when the picked bone height above the ground exceeds half of animation 0's clip length
   and the root bone's z axis is not mostly vertical (y^2 > x^2 + z^2). Out of rising mode, after 1 s,
   a grab held by this owner is released when bit 0x40 of +0x233 is set and bit 0x10 is not.
   - Bone pick as in 800487dc / 800b3a04 (fallback matrix 8038cc50 with no skeleton, bone_map and bone_count;
     the skeleton is read once at 800b17e4 and passed to the pick).
   - Bit 0x40 of +0x234 is reloaded before each clear (800b1838, 800b18dc): the first test reads it
     through a const reader; both clears are the same small inline.
   - The axis goes through a pointer to a stack V3 (stores at 800b18b8..800b18c8 never reloaded) and the
     compare result is a named flag (mfcr at 800b18d0); half the clip length is len / 2.0f (variable
     first in the fmuls at 800b1890).
   - .sdata2 (checked by hand): 0.05f r2-0x6aa4, 0.5f r2-0x6abc, 1.0f r2-0x6ac0, 0x4330 double r2-0x6a78. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Clip { char gap0[4]; f32 length; };
struct Anim {
    char gap0[4];
    Clip *clip;
    char gap8[0x30 - 8];
    u8 hi : 1, format : 7;
    u8 frames;
};
struct Hold {
    ActivityData activity;
    Character *grab;
    u32 serial;
    Bits8 f18;
};

extern "C" {
extern M44 D_8038cc50;
void Activity_ArrowOnGround_Update(Hold *h);
}

static inline M44 *pick_bone(const Skeleton *sk, const Character *u, int n)
{
    if (sk == NULL)
        return &D_8038cc50;
    u8 b = sk->bone_map[n];
    if (b >= sk->bone_count)
        b = sk->bone_map[0];
    return u->anim.bone_matrices + b;
}

static inline void v3_set(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

static inline u8 upright(const V3 *a)
{
    return a->y * a->y > a->x * a->x + a->z * a->z;
}

static inline int rising(const Character *u) { return u->flags234.b1; }
static inline void stop_rising(Character *u) { u->flags234.b1 = 0; }

static inline u8 can_let_go(const Character *u)
{
    u8 ok = 0;
    if (u->flags233.b1 && !u->flags233.b3)
        ok = 1;
    return ok;
}

void Activity_ArrowOnGround_Update(Hold *h)
{
    if (h->grab != NULL && h->serial != h->grab->uid)
        h->grab = NULL;
    Character *u = h->activity.owner;
    if (u->flags233.b3)
        return;
    if (h->f18.b0) {
        if (!rising(u))
            return;
        Skeleton *sk = u->anim.skeleton;
        Anim *a;
        void *const *anims = sk->anim_data;
        a = static_cast<Anim *>(anims[u->anim.clip_id]);
        if (a->format == 2) {
            if (u->anim.time > 0.05f * a->frames)
                stop_rising(u);
        } else {
            f32 len = static_cast<Anim *>(anims[0])->clip->length;
            if (pick_bone(sk, u, 0)->m[1][3] - u->ground_y > len / 2.0f) {
                M44 *root = u->anim.bone_matrices;
                V3 fwd;
                V3 *p = &fwd;
                v3_set(p, root->m[0][2], root->m[1][2], root->m[2][2]);
                u8 up = upright(p);
                if (!up)
                    stop_rising(u);
            }
        }
    } else if (u->anim.time >= 1.0f) {
        if (can_let_go(u)) {
            Character *g = h->grab;
            if (g != NULL && g->aim_target == u) {
                g->flags5d0.b0 = 0;
                g->aim_target = NULL;
            }
        }
    }
}
