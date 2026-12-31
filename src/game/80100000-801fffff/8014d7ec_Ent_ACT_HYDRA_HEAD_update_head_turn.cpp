/* Ent_ACT_HYDRA_HEAD_update_head_turn @ 8014d7ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by GPT-6.3 Astra) */
/* Per-frame update of the head turn of a character: holds the angles, follows a target point, or goes back to 0; limits
   the yaw, moves both angles towards their targets (8014daa0) and writes them into four joints, the head bone and the
   three before it. No pragma, no enum.
   Evidence:
   - Xbox partner 0xe8900 has the same three branches, the same limit and the same four joint blocks with 0.4, 0.25, 0.2, 0.15.
   - +0x50 yaw, +0x188 skeleton, +0x18c bone matrices, +0x310 Health and its +0x38 attack_state: character_generated.h and
     health_generated.h. bone_count and bone_map: skeleton_generated.h.
   - The two bone lookups are the Xbox methods 0x22d40 (position of bone 6, no skeleton -> a fixed matrix) and the one
     written in line at 0xe8b23..4c (bone number, no skeleton -> 0), both with the test against bone_count.
   - (s8) on the bone number: DOL 8014d9c0 extsb r5,r3 after an unsigned load and compare; Xbox 0xe8b4c movsx eax,cl.
   - Both outputs turn joints about z. The second scales the same yaw at 8014d918 and drives the lower pair at 8014da68 and 8014da80.
   - GC 8014d720..8014d758 and 8014c718..8014c750 initialize 40 entries each at +0x8c, +0x30c and +0x3ac.
   - Each preceding joint uses one signed byte index for four stores (8014d9e4, 8014d9f4, 8014da04).
   - limit is a function-local static: guard byte at r13-0x6ecc, value at r13-0x6ed0 (8014d930..48).
   Grey area, `s32 state`: the SDK s32 (signed long), as in the published 801dc768. MWCC keeps an s32 local that is compared
   with a literal, which is what the DOL has (8014d8ec lwz r3,0x348; the 0x4330 word in r0). An int local is folded into
   the test. It is one ordinary load and one ordinary compare.
   No outside evidence for s32: the 14 other compares of Character +0x348 in the DOL (80047cb0 to 801e4354) fit int, and no
   switch reads it. With int, 18 more forms (owner, Health or result in a local, order, ternary, switch) leave 6 words or more.
   Grey area, body_yaw: read into a local after the atan2 call, as the DOL does (8014d88c..98).
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose): without a skeleton the bone number is 0 (8014d9a4) and the three joints
   before it are written at index -1, -2 and -3 (8014d9dc..8014da0c, stores 8014da3c..80). Xbox does the same (0xe8b32,
   0xe8b85..c2d). No guard is added. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"
#include "include/shared/character.h"


struct Skeleton {
    void *joints;
    int bone_count;
    char p8[0x624 - 8];
    u8 bone_map[0x23];
};

extern "C" M44 D_803a89d0;


/* functions of this file on the shared Character */
struct CharacterFns : Character {
    const M44 *bone_mtx(int id) const
    {
        u8 k;
        if (!anim.skeleton)
            return &D_803a89d0;
        k = anim.skeleton->bone_map[id];
        if (k >= anim.skeleton->bone_count)
            k = anim.skeleton->bone_map[0];
        return &anim.bone_matrices[k];
    }
    u8 bone_index(int id) const
    {
        const Skeleton *s = anim.skeleton;
        u8 k;
        if (!s)
            return 0;
        k = s->bone_map[id];
        if (k >= s->bone_count)
            k = s->bone_map[0];
        return k;
    }
};

struct HydraHead {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    u8 b0 : 1, b1 : 1, track : 1, b3 : 1, b4 : 1, hold : 1, b6 : 1, b7 : 1;
    char p55[0x68 - 0x55];
    f32 yaw, yaw_step, lower_yaw, lower_yaw_step;
    char p78[0x8c - 0x78];
    V4 joint_turn[40];
    f32 x30c[40];
    u8 joint_used[40];
};

extern "C" void Ent_ACT_HYDRA_HEAD_step_angle(HydraHead *o, f32 *angle, f32 *step, f32 target);

extern "C" void Ent_ACT_HYDRA_HEAD_update_head_turn(HydraHead *o, const V4 *target)
{
    f32 yaw, lower_yaw;
    if (o->hold) {
        yaw = o->yaw;
        lower_yaw = o->lower_yaw;
        o->yaw_step = 0.0f;
        o->lower_yaw_step = 0.0f;
    } else if (o->track) {
        const M44 *head = ((const CharacterFns *)o->owner)->bone_mtx(6);
        f32 angle = atan2f(target->x - head->m[0][3], target->z - head->m[2][3]);
        f32 body_yaw = o->owner->yaw;
        yaw = -wrap(angle - body_yaw, 6.2831855f);
        s32 state = o->owner->health.attack_state;
        if (state == 2)
            lower_yaw = 0.25f * yaw;
        else
            lower_yaw = yaw;
    } else {
        yaw = 0.0f;
        lower_yaw = yaw;
    }
    static f32 limit = 1.0f;
    if (yaw > limit)
        yaw = limit;
    else if (yaw < -limit)
        yaw = -limit;
    Ent_ACT_HYDRA_HEAD_step_angle(o, &o->yaw, &o->yaw_step, yaw);
    Ent_ACT_HYDRA_HEAD_step_angle(o, &o->lower_yaw, &o->lower_yaw_step, lower_yaw);

    int k = (s8)((const CharacterFns *)o->owner)->bone_index(6);
    o->joint_used[k] = 1;
    o->joint_turn[k].x = 0.0f;
    o->joint_turn[k].y = 0.0f;
    o->joint_turn[k].z = 0.4f * o->yaw;
    int prev1 = (s8)(k - 1);
    o->joint_used[prev1] = 1;
    o->joint_turn[prev1].x = 0.0f;
    o->joint_turn[prev1].y = 0.0f;
    o->joint_turn[prev1].z = 0.25f * o->yaw;
    int prev2 = (s8)(k - 2);
    o->joint_used[prev2] = 1;
    o->joint_turn[prev2].x = 0.0f;
    o->joint_turn[prev2].y = 0.0f;
    o->joint_turn[prev2].z = 0.2f * o->lower_yaw;
    int prev3 = (s8)(k - 3);
    o->joint_used[prev3] = 1;
    o->joint_turn[prev3].x = 0.0f;
    o->joint_turn[prev3].y = 0.0f;
    o->joint_turn[prev3].z = 0.15f * o->lower_yaw;
}
