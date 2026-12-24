/* Activity_803316E8_Update @ 801de6e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by GPT-6.3 Astra) */
/* Per-frame update of a grab. Drops a stale target, stops tracking one further away than 5, then runs the state: 2 wind-up,
   3 reach (near the weapon point at the last frame: the grab takes, 801dee5c; otherwise it missed), 4 recovery, 1 and 7
   wait for the end of the clip. No pragma.
   Evidence:
   - Xbox partner 0x749f0 has the same tests and calls in the same order. It calls what is in line here: 0x43460 and 0x43400
     (weapon points of the clip), 0x22cf0 (bone matrix), 0x1e080 (matrix position), 0x1ad760 and 0x1ad530 (V4 difference and
     squared length), 0x64980 (animation start).
   - Grab, owner and target: the published 801dee5c. The clip marks full, end and last, and the animation player: the
     published 801dc768. weapon_kind and the two weapon point calls: the published 800b2c10 and 80051ea0.
     Skeleton and the weapon bone byte: skeleton_generated.h.
   - Activity id at Character+0x254 as in 8014b0d8, vtable at Activity+0xc as in 801dee5c.
   - GC 801de6f4..801de728 tests the target uid and forms a boolean before clearing the tracking bit.
   - progress: 801dfbbc keeps the largest part passed to it, 801dfc78 adds 4 to the byte.
   - missed: set with each way out of the reach that has no target in range, and when the held target is gone.
   - target_dist2 groups the owner and target loads with the two vector operations (Xbox 0x74a1e..0x74a39).
     The boundary is inferred. See 80191080 for a distance predicate and 800b07f4 for the same owner/target math.
   - mag2() works on a copy of the vector, as in the published 80098fdc: the DOL stores the difference at sp+0x18 and again
     at sp+0x8 and rounds each part with frsp (801de774..7bc).
   - The second distance stores only position (801dea0c..801dea18). GC subtracts y, x, z at 801de9f0,
     801de9fc and 801dea08. Local order is inferred from registers. See 801e441c for a similar dist2 helper.
   - State 3 compares time and last (801de898..801de8a0) and divides them on the other path (801dea5c).
   - State 7 tests target then its activity id (801deae4..801deaf4, Xbox 0x74c4b..0x74c52). The two local
     declarations are inferred from register allocation. The reload after clearing target is at 801deb04.
   - GC 801de960..801de968 and 801de9cc..801de9d4 pass &weapon_kind, output buffer and matrix pointers.
     8005ab20 dereferences the first and 8005ab28 forwards all three to 8005ab3c (also see 802035cc).
   - loop_anim follows Xbox 0x74c8c. GC 801debd4..801debdc multiplies then subtracts, as in 801dee5c.
   - Points buffer: V4[4], Xbox 0x74b2c..3a (four elements of 0x10 bytes).
   The activity id is an enum: the type has evidence outside this function (constructors 8000ec30, 8000f9c8 and 80026788, see
   the rulings in CONTRIBUTING.md). An int local is folded into the test, and then t and clip swap r31 and r30. One ordinary
   load and one ordinary signed compare (801deaf0 lwz, 801deaf4 cmpwi 0x45).
   ORIGINAL READS AN UNSET VALUE (CONTRIBUTING "Unset reads"): the three-float constructor leaves w unset; 801de77c reads
   it at sp+0x24 and 801de7bc copies it to sp+0x14. It is not used after that.
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose): D_80351b98 is indexed with the weapon kind (801de914) and with the weapon
   bone (801de980) without a range check; Xbox 0x43413 and 0x4343a do the same.
   The signed remap index has only an upper test (801de928..801de93c and 801de994..801de9a8, Xbox 0x22d06..0x22d0d).
   Clip indices are also unchecked (801de7f0 and 801de8d4, Xbox 0x4346c). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const
    {
        const V4 v(*this);
        return v.x * v.x + v.y * v.y + v.z * v.z;
    }
};

static inline f32 dist2(const V4 &a, const V4 &b)
{
    f32 dy = a.y - b.y;
    f32 dx = a.x - b.x;
    f32 dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

struct M44 {
    f32 m[4][4];
    V4 pos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};

/* one clip: two frame marks, the time of the last frame and the weapon bone */
struct Clip {
    char p0[0x30];
    u8 b0 : 1, format : 7;
    u8 p31;
    u8 full;
    u8 end;
    char p34[4];
    f32 last;
    s8 weapon_bone;
};

struct Skeleton {
    void *joints;
    int bone_count;
    int file_count;
    Clip *anim_data[0x184];
    char p61c[0x624 - 0x61c];
    u8 bone_map[0x23];

    u8 map(s8 bone) const
    {
        u8 i = bone;
        if (bone < 0x23)
            i = bone_map[bone];
        if (i >= bone_count)
            i = bone_map[0];
        return i;
    }
};

struct AnimPlayer {
    char p0[0xa8];
    Skeleton *skeleton;
    M44 *bone_matrices;
    char pb0[4];
    int frame;
    f32 time, rate, start, span;
    int last_frame, clip_id;
    Bits flags;
};

struct Character;

struct ActFlags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1; u16 state : 4, rest : 6; };

enum ActivityId { ACTIVITY_45 = 0x45, ACTIVITY_NONE = -1 };
struct Activity {
    ActFlags flags;
    Character *owner;
    ActivityId id;
    void *vtable;
};

extern "C" {
extern M44 D_803cc428;
extern int D_80351b98[];
void WeaponVolume_world_points_single(const int *kind, V4 *out, const M44 *m);
void WeaponVolume_world_points(const int *kind, int bone, V4 *out, const M44 *m);
}

struct Character {
    char p0[6];
    u16 uid;
    char p8[0x14 - 8];
    V4 pos;
    char p24[0xe0 - 0x24];
    AnimPlayer anim;
    char p1b4[0x24c - 0x1b4];
    Activity activity;
    char p25c[0x5d0 - 0x25c];
    Bits flags5d0;
    char p5d1[0x5f4 - 0x5d1];
    int weapon_kind;

    const M44 *bone_mtx(int bone) const
    {
        if (!anim.skeleton)
            return &D_803cc428;
        return &anim.bone_matrices[anim.skeleton->map(bone)];
    }
    void weapon_points(V4 *out, int bone) const
    {
        if (bone == 0x3c)
            WeaponVolume_world_points_single(&weapon_kind, out, bone_mtx(D_80351b98[weapon_kind]));
        else
            WeaponVolume_world_points(&weapon_kind, bone, out, bone_mtx(D_80351b98[bone]));
    }
    void clip_weapon_points(V4 *out) const
    {
        const Clip *c = anim.skeleton->anim_data[anim.clip_id];
        int bone;
        if (c->format == 1)
            bone = c->weapon_bone;
        else
            bone = 0x3c;
        weapon_points(out, bone);
    }
};

struct Progress { f32 most; u8 steps; };

struct Grab : Activity {
    char p10[8];
    Character *target;
    u32 target_uid;
    char p20[0x3a - 0x20];
    Bits track;
    char p3b;
    Progress progress;
    char p44;
    u8 missed;

    bool check_target()
    {
        if (!target)
            return false;
        if (target_uid != target->uid) {
            target = 0;
            return false;
        }
        return true;
    }
    f32 target_dist2() const { return (owner->pos - target->pos).mag2(); }
};

extern "C" {
void CombatActivity_FollowTarget(Grab *t);
void CombatActivity_SetState3(Grab *t);
void CombatActivity_SetState4(Grab *t);
void CombatActivity_SetState5(Grab *t);
void Activity_803316E8_apply_hit(Grab *t);
void SlowMotion_update_fade(Progress *p);
void SlowMotion_end_with_fade(Progress *p);
void SlowMotion_raise_scale(Progress *p, f32 part);
void Character_DieFromFinisher(Character *c, Character *by);
void ActorAnimView_CaptureBlendPose(AnimPlayer *p);
void MatrixBlock_StartClip(AnimPlayer *p, AnimPlayer *from);
}

static inline void loop_anim(Character *c, int id, f32 rate)
{
    if (c->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.rate = rate;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    c->anim.flags.b0 = 1;
    c->anim.start = c->anim.time;
    c->anim.last_frame = c->anim.frame + 2;
    f32 last = 0.05f * (f32)c->anim.last_frame;
    c->anim.span = last - c->anim.start;
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

extern "C" void Activity_803316E8_Update(Grab *t)
{
    Clip *clip;
    if (!t->check_target())
        t->track.b0 = 0;
    if (t->track.b0) {
        if (t->target_dist2() > 25.0f)
            t->track.b0 = 0;
    }
    clip = t->owner->anim.skeleton->anim_data[t->owner->anim.clip_id];
    if (t->flags.state >= 4)
        SlowMotion_update_fade(&t->progress);
    switch (t->flags.state) {
    case 0:
        break;
    case 2:
        if (t->track.b0)
            CombatActivity_FollowTarget(t);
        if (t->owner->anim.time >= 0.05f * (f32)clip->full)
            CombatActivity_SetState3(t);
        break;
    case 3: {
        if (t->track.b0)
            CombatActivity_FollowTarget(t);
        f32 time = t->owner->anim.time;
        f32 last = clip->last;
        if (time >= last) {
            SlowMotion_end_with_fade(&t->progress);
            if (t->target) {
                V4 points[4];
                t->owner->clip_weapon_points(points);
                if (dist2(t->target->anim.bone_matrices->pos(), points[1]) < 2.25f) {
                    Activity_803316E8_apply_hit(t);
                } else {
                    CombatActivity_SetState4(t);
                    t->missed = 1;
                }
            } else {
                CombatActivity_SetState4(t);
                t->missed = 1;
            }
        } else {
            SlowMotion_raise_scale(&t->progress, time / last);
        }
        break;
    }
    case 4:
        if (t->owner->anim.time >= 0.05f * (f32)clip->end)
            CombatActivity_SetState5(t);
        break;
    case 1:
        if (t->owner->anim.time >= clip->last) {
            Activity_803316E8_apply_hit(t);
            t->flags.state = 8;
        }
        break;
    case 7: {
        Character *target = t->target;
        if (target) {
            ActivityId id = target->activity.id;
            if (id != ACTIVITY_45)
                t->target = 0;
        }
        if (!t->target) {
            CombatActivity_SetState5(t);
            t->missed = 1;
            t->flags.b2 = 1;
            t->flags.b1 = 1;
            loop_anim(t->owner, 0x1a, 1.0f);
        } else if (t->owner->anim.time >= clip->last) {
            Character_DieFromFinisher(t->target, t->owner);
            t->flags.state = 8;
            t->owner->flags5d0.b3 = 0;
        }
        break;
    }
    case 8:
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, skeleton, Shared_AnimPlayer, skeleton) && AT(AnimPlayer, bone_matrices, Shared_AnimPlayer, bone_matrices) && AT(AnimPlayer, frame, Shared_AnimPlayer, frame) &&
    AT(AnimPlayer, time, Shared_AnimPlayer, time) && AT(AnimPlayer, rate, Shared_AnimPlayer, speed) && AT(AnimPlayer, start, Shared_AnimPlayer, loop_start) &&
    AT(AnimPlayer, span, Shared_AnimPlayer, loop_length) && AT(AnimPlayer, last_frame, Shared_AnimPlayer, loop_end_frame) && AT(AnimPlayer, clip_id, Shared_AnimPlayer, clip_id) &&
    AT(AnimPlayer, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id) &&
    AT(Activity, vtable, Shared_ActivityData, vtbl) && sizeof(Activity) == sizeof(Shared_ActivityData));
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid) && AT(Character, pos, Shared_Character, pos) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, activity, Shared_Character, activity) && AT(Character, flags5d0, Shared_Character, flags5d0) && AT(Character, weapon_kind, Shared_Character, weapon_kind));
