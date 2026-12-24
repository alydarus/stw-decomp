/* Activity_8031C08C_IsBodyAboveGround @ 800b60c8  EXACT GC/2.7 without -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, reviewed by Codex GPT-6.3 Astra)
   Bone 15 fails at or below the limit, bones 3, 0, 12, 9 and 9 fail strictly below it. Ground at +0x224 follows 800b3a04.
   GC 800b60d0/e4/ec loads 0.3f and +0x54, then scales f1 in place, constant first. Xbox 0x89c98/9d scales xmm1.
   The single local is inferred. GC 800b610c substitutes 0.45f before the ground addition at 800b6118.
   GC 800b2c10 and Xbox 0x22cf0 use the signed bone id and map below 0x23. GC 800b7084 sets up D_8038cc50.
   Both bone 9 tests are present at 800b624c/6294 and Xbox 0x89e4a/89e83. Both outcomes at 800b63e4 return true
   (Xbox 0x89ecf, 0x89ee9 and 0x89efe). GC 800b595c/642c test the low byte and Xbox 0x89e9b/ee9 set AL.
   Single-use weapon_points follows WeaponPoints in 802025b8 and w_80051ea0 in 80051ea0. Xbox 0x89ebf calls
   0x43460 with the owner and output buffer. It selects the animation key and delegates the two paths to 0x43400.
   GC 800b6360..68 and 800b63cc..d4 pass the kind address, stack output and matrix. GC 8005ab14..28 forwards
   the pointers to 8005ab3c, which reads the matrix at 8005ab74 and writes three points at 8005abac..ac0c.
   Xbox 0x89ea4..b2 constructs four 16-byte slots. GC 800b62d4 assumes a valid skeleton and animation index,
   and 800b6314/6380 and 800b6338..3c/63a4..a8 retain the original table and signed bone-map indexing. */
/* Character fields from character_generated.h; ground as in 800431b0. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Mtx44 { f32 m[4][4]; };
struct AnimData {
    char gap0[0x30];
    u8 hi : 1, format : 7;
    char gap31[0x3c - 0x31];
    s8 weapon_bone;
};
struct WeaponPoint { f32 x, y, z, w; };
struct Unit {
    char gap0[0x54];
    f32 x54;
    char gap58[0xc4 - 0x58];
    int char_type;
    char gapc8[0x188 - 0xc8];
    Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char gap190[0x1ac - 0x190];
    int anim_id;
    char gap1b0[0x224 - 0x1b0];
    f32 ground;
    char gap228[0x5f4 - 0x228];
    int weapon_kind;
};
struct Step {
    char gap0[4];
    Unit *owner;
};

extern "C" {
extern Mtx44 D_8038cc50;
extern int D_80351b98[];
void WeaponVolume_world_points_single(const int *kind, WeaponPoint *out, const Mtx44 *bone);
void WeaponVolume_world_points(const int *kind, int anim, WeaponPoint *out, const Mtx44 *bone);
bool HasEnded__17Activity_8031C08CFv(Step *s);
}

static inline Mtx44 *bone_mtx(Unit *u, int v)
{
    Skeleton *sk = u->skeleton;
    if (sk == NULL)
        return &D_8038cc50;
    s8 id = v;
    u8 k = id;
    if (id < 0x23)
        k = sk->bone_map[id];
    if (k >= sk->bone_count)
        k = sk->bone_map[0];
    return &u->bone_matrices[k];
}

static inline void weapon_points(Unit *u, WeaponPoint *out)
{
    AnimData *ad = static_cast<AnimData *>(u->skeleton->anim_data[u->anim_id]);
    int anim = ad->format == 1 ? ad->weapon_bone : 0x3c;
    if (anim == 0x3c)
        WeaponVolume_world_points_single(&u->weapon_kind, out, bone_mtx(u, D_80351b98[u->weapon_kind]));
    else
        WeaponVolume_world_points(&u->weapon_kind, anim, out, bone_mtx(u, D_80351b98[anim]));
}

bool HasEnded__17Activity_8031C08CFv(Step *s)
{
    f32 limit = s->owner->x54;
    limit = 0.3f * limit;
    if (s->owner->char_type == 0x2e || s->owner->char_type == 0x2f || s->owner->char_type == 0x30 || s->owner->char_type == 9)
        limit = 0.45f;
    limit += s->owner->ground;
    if (bone_mtx(s->owner, 15)->m[1][3] <= limit)
        return false;
    if (bone_mtx(s->owner, 3)->m[1][3] < limit)
        return false;
    if (bone_mtx(s->owner, 0)->m[1][3] < limit)
        return false;
    if (bone_mtx(s->owner, 12)->m[1][3] < limit)
        return false;
    if (bone_mtx(s->owner, 9)->m[1][3] < limit)
        return false;
    if (bone_mtx(s->owner, 9)->m[1][3] < limit)
        return false;
    WeaponPoint points[4];
    weapon_points(s->owner, points);
    if (points[0].y < s->owner->ground)
        return true;
    return true;
}
