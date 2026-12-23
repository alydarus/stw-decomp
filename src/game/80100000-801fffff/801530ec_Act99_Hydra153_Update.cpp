/* Act99_Hydra153_Update @ 801530ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Hydra unit (hydra2.cpp neighbours): in state 6, when the owner is the character that fn_80155e18__Fv reports at +0x24,
 * take the player's weapon points (WeaponVolume_world_points_single for the default key 0x3c, WeaponVolume_world_points for the key of a keyframe
 * animation, as in 80287b88) and measure the first point against the translation column of the owner's bone 6;
 * beyond 2 units, move the owner's goal by the z of the scaled direction (Character_set_move_goal).
 * 800591c0 initializes the 60-entry table at 80351b98 in .bss. Its 55 written entries hold bone IDs
 * in 2..28 (80059ea0..8005a828); the five other slots start at zero. Bone 6 is used directly.
 * Bone lookup: the signed byte index with the 0x23 bound and the bone_count fallback is the published shape of
 * 801f7644 / 8014bad4; the fallback matrix D_803a89d0 is this unit's static (80156364 builds it).
 * ORIGINAL READS UNSET VALUES: the goal passed to Character_set_move_goal is built by the three-float constructor (DOL stores
 * only +0x0/+0x4/+0x8 of the temporary), and Character_set_move_goal copies all four floats of it.
 * The direction is the full vector expression: the DOL scales all three components by len - 2 into the stack
 * temporary (0x801533b8..0x801533dc) and applies 1 / len only to the z it uses. Field names follow
 * include/include (character_generated.h, skeleton_generated.h); the animation format and weapon bone also follow 802025b8. */
/* Update: slot +0xc of the activity vtable 0x80323a24. The constructor 0x80152dd0 installs that vtable and stores the activity id 0x99 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    float x;
    float y;
    float z;
    float w;
    V4() {}
    V4(float vx, float vy, float vz) { x = vx; y = vy; z = vz; }
    V4 operator-(const V4 &r) const { return V4(x - r.x, y - r.y, z - r.z); }
    V4 operator+(const V4 &r) const { return V4(x + r.x, y + r.y, z + r.z); }
    V4 operator*(const float &f) const { return V4(x * f, y * f, z * f); }
};

struct M44 {
    f32 m[4][4];
};

struct AnimData {
    u8 pad0[0x30];
    u8 bit30_80 : 1;
    u8 format : 7;
    u8 pad31[0x3c - 0x31];
    s8 weapon_bone;
};

struct Skeleton {
    void *joints;
    s32 bone_count;
    s32 file_count;
    AnimData *anim_data[0x184];
    s32 battle_table;
    s32 field_620;
    u8 bone_map[0x23];
};

struct Character {
    u8 pad0[0x14];
    V4 pos;
    u8 pad24[0x188 - 0x24];
    Skeleton *skeleton;
    M44 *bone_matrices;
    u8 pad190[0x1ac - 0x190];
    s32 anim_id;
    u8 pad1b0[0x5f4 - 0x1b0];
    s32 weapon_kind;
};

struct T_801530ec {
    u32 x0;
    Character *x4;
    u8 pad8[0x14 - 0x8];
    s32 x14;
};

struct S_80155e18 {
    u8 pad0[0x24];
    Character *x24;
};

extern "C" M44 D_803a89d0;
extern "C" s32 D_80351b98[];
extern "C" Character *D_80478578;
extern "C" S_80155e18 *fn_80155e18(void);
extern "C" void WeaponVolume_world_points_single(const s32 *kind, V4 *out, const M44 *m);
extern "C" void WeaponVolume_world_points(const s32 *kind, s32 key, V4 *out, const M44 *m);
/* returns a float that this caller ignores; the goal is read as four floats */
extern "C" f32 SetMoveGoal__8ActivityFRC4Vec4(T_801530ec *t, const V4 &goal);

static inline M44 *bone_matrix(Character *c, s32 bone) {
    u8 b;
    s8 i;
    if (c->skeleton == 0)
        return &D_803a89d0;
    i = bone;
    b = i;
    if (i < 0x23)
        b = c->skeleton->bone_map[i];
    if (b >= c->skeleton->bone_count)
        b = c->skeleton->bone_map[0];
    return &c->bone_matrices[b];
}

extern "C" void Act99_Hydra153_Update(T_801530ec *t) {
    if (t->x14 != 6)
        return;
    S_80155e18 *g = fn_80155e18();
    if (t->x4 != g->x24)
        return;
    Character *c = D_80478578;
    AnimData *ah = c->skeleton->anim_data[c->anim_id];
    s32 key;
    if (ah->format == 1)
        key = ah->weapon_bone;
    else
        key = 0x3c;
    V4 pts[4];
    if (key == 0x3c)
        WeaponVolume_world_points_single(&c->weapon_kind, pts, bone_matrix(c, D_80351b98[c->weapon_kind]));
    else
        WeaponVolume_world_points(&c->weapon_kind, key, pts, bone_matrix(c, D_80351b98[key]));
    M44 *m = bone_matrix(t->x4, 6);
    V4 d = pts[0] - V4(m->m[0][3], m->m[1][3], m->m[2][3]);
    f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
    SqrtIn(len);
    if (len > 2.0f) {
        V4 dir = d * (len - 2.0f) * (1.0f / len);
        SetMoveGoal__8ActivityFRC4Vec4(t, t->x4->pos + V4(0.0f, 0.0f, dir.z));
    }
}
