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
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Flags8 {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1;
    u8 m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};
struct Mtx44 { f32 m[4][4]; };
struct V3 { f32 x, y, z; };
struct Clip { char gap0[4]; f32 length; };
struct Anim {
    char gap0[4];
    Clip *clip;
    char gap8[0x30 - 8];
    u8 hi : 1, format : 7;
    u8 frames;
};
struct Unit {
    char gap0[0x188];
    Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char gap190[0x198 - 0x190];
    f32 time;
    char gap19c[0x1ac - 0x19c];
    int anim;
    char gap1b0[0x224 - 0x1b0];
    f32 ground;
    char gap228[0x233 - 0x228];
    Flags8 f233, f234;
};
struct Grab {
    char gap0[6];
    u16 serial;
    char gap8[0x5c0 - 8];
    Unit *holder;
    char gap5c4[0x5d0 - 0x5c4];
    Flags8 f5d0;
};
struct Hold {
    char gap0[4];
    Unit *owner;
    char gap8[0x10 - 8];
    Grab *grab;
    u32 serial;
    Flags8 f18;
};

extern "C" {
extern Mtx44 D_8038cc50;
void Activity_ArrowOnGround_Update(Hold *h);
}

static inline Mtx44 *pick_bone(const Skeleton *sk, const Unit *u, int n)
{
    if (sk == NULL)
        return &D_8038cc50;
    u8 b = sk->bone_map[n];
    if (b >= sk->bone_count)
        b = sk->bone_map[0];
    return u->bone_matrices + b;
}

static inline void v3_set(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

static inline u8 upright(const V3 *a)
{
    return a->y * a->y > a->x * a->x + a->z * a->z;
}

static inline int rising(const Unit *u) { return u->f234.m40; }
static inline void stop_rising(Unit *u) { u->f234.m40 = 0; }

static inline u8 can_let_go(const Unit *u)
{
    u8 ok = 0;
    if (u->f233.m40 && !u->f233.m10)
        ok = 1;
    return ok;
}

void Activity_ArrowOnGround_Update(Hold *h)
{
    if (h->grab != NULL && h->serial != h->grab->serial)
        h->grab = NULL;
    Unit *u = h->owner;
    if (u->f233.m10)
        return;
    if (h->f18.m80) {
        if (!rising(u))
            return;
        Skeleton *sk = u->skeleton;
        Anim *a;
        void *const *anims = sk->anim_data;
        a = static_cast<Anim *>(anims[u->anim]);
        if (a->format == 2) {
            if (u->time > 0.05f * a->frames)
                stop_rising(u);
        } else {
            f32 len = static_cast<Anim *>(anims[0])->clip->length;
            if (pick_bone(sk, u, 0)->m[1][3] - u->ground > len / 2.0f) {
                Mtx44 *root = u->bone_matrices;
                V3 fwd;
                V3 *p = &fwd;
                v3_set(p, root->m[0][2], root->m[1][2], root->m[2][2]);
                u8 up = upright(p);
                if (!up)
                    stop_rising(u);
            }
        }
    } else if (u->time >= 1.0f) {
        if (can_let_go(u)) {
            Grab *g = h->grab;
            if (g != NULL && g->holder == u) {
                g->f5d0.m80 = 0;
                g->holder = NULL;
            }
        }
    }
}
