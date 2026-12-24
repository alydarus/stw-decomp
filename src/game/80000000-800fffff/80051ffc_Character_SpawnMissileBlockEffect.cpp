/* Character_SpawnMissileBlockEffect @ 80051ffc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/anim_clip.h"
/* Computes five world points; when the body (or its partner) has kind 0 it sends either the first point of a second
   sample or a point `radius` behind the body, turned by `ang` about y and moved to joint j, to EffectsManager_StartMissileBlockSparks.
   Evidence:
   - character_generated.h and skeleton_generated.h identify +0x5f4, +0x188, +0x18c and the 0x184 animation entries.
   - 8005ac40..54 forwards output and matrix pointers to 8005ac68. It reads r6 (8005ac98..d0) and writes
     five 16-byte rows via r5 (8005ac94, 8005acdc..ad30). 80221d98..b0 reads x/y/z via r4.
   - 80052060..64, 800520f0..f8, 800521a0..a4 and 80052230..38 use signed k without a range check.
     The alternative index comes from +0x5f8 (80052078..8c, 800521b8..cc).
   - Xbox pair 0xce230: V4(0, 0, -radius) through the 3-float ctor (0x1ad190), member rot_y(ang) (0x1ada20),
     `rel + joint translation` through member operator+ (0x1ad720, writes x/y/z only), operator= (0x1ad6f0).
   - the joint lookup is a method of the body on the Xbox (0x22cf0, called with the body in ECX).
   - 802d17a8 = cos, 802d1d10 = sin; 0.0f checked in the DOL .sdata2.
   ORIGINAL READS UNSET VALUES (CONTRIBUTING "Unset reads"):
   - the sum built by operator+ leaves w unset and operator= copies four floats, so `at.w` stores x29, which the
     function saves in its prologue but never writes (DOL 80052354);
   - in the sample branch, again[3] is read at 8005229c and copied at 800522ac. 8005ad2c stores x30
     to that lane. 8005ac68 saves x30 at 8005ac74 but never defines it before the store.
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): Character::joint() indexes the bone map
   with a signed char and only tests the upper bound 0x23 (DOL 80052304..18: extsb, cmpwi 0x23, bge, then
   add + lbz 0x624 with the sign-extended index; Xbox 0x22d02..0d: cmp al,0x23 / jge / movsx, same signed test).
   A negative index reads before map[0] (still inside the rig object). No lower-bound test exists in either build,
   so none is added. */

typedef f32 Mtx34[3][4];

namespace {
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    void rot_y(f32 a);
};

struct Joint {
    Mtx34 m;
    f32 tail[4];
};


struct Rig {
    u8 p0[4];
    int count;
    int x8;
    AnimClip *anim_data[0x184];
    int battle_table, x620;
    u8 map[0x23];
};

struct Character {
    char p0[0xa8];
    f32 radius;
    char pac[0xc4 - 0xac];
    int kind;
    char pc8[0x188 - 0xc8];
    Rig *rig;
    Joint *joints;
    char p190[0x1ac - 0x190];
    int anim;
    char p1b0[0x5d0 - 0x1b0];
    u8 b5d0;
    char p5d1[0x5f4 - 0x5d1];
    int weapon_kind;
    int second_volume_index;
    Mtx34 *joint(int n);
};

} // namespace

extern "C" {
extern Mtx34 D_80350938;
extern int D_80351c88[];
extern char *sda_m69c0;
f64 sin(f64);
f64 cos(f64);
void ShieldVolume_world_points_single(const int *weapon_kind, f32 *out, const Mtx34 *m);
void ShieldVolume_world_points(void *weapon_kind, int k, f32 *out, const Mtx34 *m);
void EffectsManager_StartMissileBlockSparks(char *sys, const V4 *at);
void Character_SpawnMissileBlockEffect(Character *o, f32 ang, Character *p, s8 j);
}

inline void V4::rot_y(f32 a)
{
    f32 c = cos(a);
    f32 s = sin(a);
    f32 nx = x * c + z * s;
    z = x * -s + z * c;
    x = nx;
}

inline Mtx34 *Character::joint(int n)
{
    Mtx34 *m;
    Rig *r = rig;
    if (r == 0) {
        m = &D_80350938;
    } else {
        s8 j = n;
        u8 bone = j;
        if (j < 0x23)
            bone = r->map[j]; /* original UB: j < 0 is not excluded (see header) */
        if (bone >= r->count)
            bone = r->map[0];
        m = &joints[bone].m;
    }
    return m;
}

static inline void sample(Character *o, f32 *out)
{
    AnimClip *a = o->rig->anim_data[o->anim];
    int k = a->meta.impact.type == 1 ? a->meta.impact.shield : 8;
    if (k == 8)
        ShieldVolume_world_points_single(&o->weapon_kind, out, o->joint(D_80351c88[o->second_volume_index]));
    else
        ShieldVolume_world_points(&o->weapon_kind, k, out, o->joint(D_80351c88[k]));
}

void Character_SpawnMissileBlockEffect(Character *o, f32 ang, Character *p, s8 j)
{
    V4 at;
    f32 mine[20];
    f32 again[20];
    sample(o, mine);
    if (o->kind == 0 || (p != 0 && p->kind == 0)) {
        if (o->b5d0 >> 6 & 1) {
            sample(o, again);
            at.x = again[0];
            at.y = again[1];
            at.z = again[2];
            at.w = again[3];
        } else {
            V4 rel(0.0f, 0.0f, -o->radius);
            rel.rot_y(ang);
            Mtx34 *m = o->joint(j);
            at = rel + V4((*m)[0][3], (*m)[1][3], (*m)[2][3]);
        }
        EffectsManager_StartMissileBlockSparks(sda_m69c0, &at);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, radius, Shared_Character, radius) && AT(Character, kind, Shared_Character, char_type) && AT(Character, rig, Shared_Character, anim.skeleton) &&
    AT(Character, joints, Shared_Character, anim.bone_matrices) && AT(Character, anim, Shared_Character, anim.clip_id) && AT(Character, b5d0, Shared_Character, flags5d0) &&
    AT(Character, weapon_kind, Shared_Character, weapon_kind) && AT(Character, second_volume_index, Shared_Character, second_volume_index));
