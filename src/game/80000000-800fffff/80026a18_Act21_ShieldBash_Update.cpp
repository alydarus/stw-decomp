/* Act21_ShieldBash_Update @ 80026a18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Update of the hit reaction activity: states 2, 3, 4 and 5 in the four bits 0x03c0 of the first halfword.
   Xbox partner 0x720f0.
   CharacterType (include/game_enums.h, from the DOL keyword table at 803271ec, stride 0x3c, value at +0x30) is the type
   of Character+0xc4. Evidence outside this function:
   - 8004434c..80044370 compares +0xc4 with 1, 0x43..0x45, 0x26 and 0x27, exactly the six HYDRA* keywords
     (Xbox 0xa55a0..0xa55c4 tests the six values one by one);
   - 80228a58 passes +0xc4 to 800ab310, a switch on the type (jump table 8031bdd8, 0..0x4f, and 0x55 = DEFAULTS apart);
   - 80045864..80045880 indexes the per-type counters (D_80358f58+0x350) with it.
   The field and local enum declarations are inferred. Only register allocation suggests declaring type before o.
   GC 80026a54..80026a6c and Xbox 0x7210f..0x7211b index the animation array without a bounds check.
   GC 80026a58 keeps the type in
   r4 until 80026a64. The frame and time thresholds follow GC 80026d24..80026d50 and 80026dc4..80026dcc.
   The state and animation helper names describe the stores in these out-of-line routines:
   - set_state_3/4/5 = GC 80023bec, 80023c28, 80023c68 (Xbox 0x6f7b0, 0x6f7f0, 0x6f830, branches at 0x7229f, 0x7224e,
     0x72184 and 0x72225);
   - AnimPlayer::start = Xbox 0x64980, called at 0x721e8 and 0x72200 with (0x75, 0.0, 2.0 or 1.0, 2); its last argument 0
     clears the flag instead (0x649e3, 0x64a30).
   8018a99c and 8018a870 get the Character in r4 (80026b58, 80026b68), 800404ac in r3 (80026c24..80026c28, unused by the callee).
   Xbox 0x721ed..0x721f0 also passes the owner after starting animation 0x75.
   Cases 5 and 8 are compared and do nothing (80026ce0, 80026d04). Field names follow character_generated.h,
   health_generated.h and skeleton_generated.h. Act21_ShieldBash is the catalogue name. */
#include "match/ctx.h"
#include "include/game_enums.h"

struct Flags8 { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct AnimData { char p0[0x30]; u8 x30_80 : 1, format : 7; u8 x31; u8 frame_threshold; u8 x33; char p34[4]; f32 time_threshold; };
struct Skeleton { char p0[0xc]; AnimData *anim_data[0x184]; };
struct AnimPlayer {
    char p0[0xa8];
    Skeleton *skeleton;
    void *bone_matrices;
    char pb0[4];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim_id;
    Flags8 anim_flags;
    char pd1[3];

    void start(int id, f32 time, f32 rate, int frames);
};
struct Health { char p0[0x38]; int attack_state; char p3c[8]; };
struct Character {
    char p0[6];
    u16 uid;
    char p8[0xc4 - 8];
    CharacterType char_type;
    char pc8[0xe0 - 0xc8];
    AnimPlayer anim;
    char p1b4[0x235 - 0x1b4];
    Flags8 flags235;
    char p236[0x239 - 0x236];
    Flags8 flags239;
    char p23a[0x310 - 0x23a];
    Health health;
    char p354[0x5d1 - 0x354];
    Flags8 flags5d1;
};
struct Act21_ShieldBash {
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1;
    u16 state : 4, x1_3f : 6;
    Character *owner;
    char p8[0x18 - 8];
    Character *x18;
    u32 x1c;
    char p20[0x3a - 0x20];
    Flags8 f3a;
    char p3b;
    int x3c;

    void set_state_3();
    void set_state_4();
    void set_state_5();
    void Update();
};

extern "C" {
extern char D_803c6124[];
void WeaponTrails_StopTemporary(void *o, Character *c);
void WeaponTrails_Stop(void *o, Character *c);
void Tactics_ClearMullerCounts(Health *h);
void Character_RumbleShort(Character *c);
void CombatActivity_FollowTarget(Act21_ShieldBash *a);
void Act21_ShieldBash_SpawnEffect(Act21_ShieldBash *a);
void Act21_ShieldBash_HitTargets(Act21_ShieldBash *a);
void ActorAnimView_CaptureBlendPose(AnimPlayer *p);
void MatrixBlock_StartClip(AnimPlayer *s, AnimPlayer *a);
}

inline void AnimPlayer::start(int id, f32 time, f32 rate, int frames)
{
    if (anim_flags.f80) ActorAnimView_CaptureBlendPose(this);
    anim_id = id;
    anim_time = time;
    anim_rate = rate;
    anim_frame = (int)(anim_time / 0.05f);
    if (frames) {
        anim_flags.f80 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + frames;
        f32 end = 0.05f * anim_frame_end;
        anim_frame_err = end - anim_time_prev;
    } else {
        anim_flags.f80 = 0;
    }
    MatrixBlock_StartClip(this, this);
}

inline void Act21_ShieldBash::set_state_5()
{
    state = 5;
    owner->flags235.f08 = 0;
    Tactics_ClearMullerCounts(&owner->health);
    owner->health.attack_state = 0;
}

inline void Act21_ShieldBash::set_state_3()
{
    state = 3;
    Character *o = owner;
    if (o->anim.anim_id == 0x40 || o->anim.anim_id == 0x4b)
        o->health.attack_state = 0;
    else
        o->health.attack_state = 3;
}

inline void Act21_ShieldBash::set_state_4()
{
    state = 4;
    Character *o = owner;
    if (o->anim.anim_id == 0x40 || o->anim.anim_id == 0x4b)
        o->health.attack_state = 0;
    else
        o->health.attack_state = 3;
}

void Act21_ShieldBash::Update()
{
    if (x18 && x1c != x18->uid) x18 = 0;
    CharacterType type;
    Character *o = owner;
    AnimData *e = o->anim.skeleton->anim_data[o->anim.anim_id];
    type = o->char_type;
    if (type == CT_THE_SPARTAN && x3c == 0 && e->format == 1 && o->anim.anim_time > 0.2f + e->time_threshold) f40 = 1;
    if (state < 5 && owner->flags239.f08) {
        set_state_5();
        f3a.f80 = 0;
        f40 = 0;
        Character *c = owner;
        c->flags5d1.f40 = 0;
        if (c->flags5d1.f80) {
            if (c->char_type != CT_THE_SPARTAN)
                WeaponTrails_StopTemporary(D_803c6124, c);
            else
                WeaponTrails_Stop(D_803c6124, c);
        }
        Character *q = owner;
        if (q->char_type == CT_THE_SPARTAN) {
            q->anim.start(0x75, 0.0f, 2.0f, 2);
            Character_RumbleShort(owner);
        } else {
            q->anim.start(0x75, 0.0f, 1.0f, 2);
        }
    }
    switch (state) {
    case 2:
        if (f3a.f80) CombatActivity_FollowTarget(this);
        if (owner->anim.anim_time >= 0.05f * e->frame_threshold) {
            if (x3c == 1) Act21_ShieldBash_SpawnEffect(this);
            set_state_3();
        }
        break;
    case 3:
        if (x3c == 0) Act21_ShieldBash_HitTargets(this);
        if (owner->anim.anim_time >= e->time_threshold)
            set_state_4();
        else if (f3a.f80)
            CombatActivity_FollowTarget(this);
        break;
    case 4:
        set_state_5();
        break;
    case 5:
    case 8:
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, skeleton, Shared_AnimPlayer, skeleton) && AT(AnimPlayer, bone_matrices, Shared_AnimPlayer, bone_matrices) && AT(AnimPlayer, anim_frame, Shared_AnimPlayer, frame) &&
    AT(AnimPlayer, anim_time, Shared_AnimPlayer, time) && AT(AnimPlayer, anim_rate, Shared_AnimPlayer, speed) && AT(AnimPlayer, anim_time_prev, Shared_AnimPlayer, loop_start) &&
    AT(AnimPlayer, anim_frame_err, Shared_AnimPlayer, loop_length) && AT(AnimPlayer, anim_frame_end, Shared_AnimPlayer, loop_end_frame) && AT(AnimPlayer, anim_id, Shared_AnimPlayer, clip_id) &&
    AT(AnimPlayer, anim_flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Health, AT(Health, attack_state, Shared_Health, attack_state));
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, flags235, Shared_Character, flags235) && AT(Character, flags239, Shared_Character, flags239) && AT(Character, health, Shared_Character, health) &&
    AT(Character, flags5d1, Shared_Character, flags5d1));
SAME_LAYOUT(Act21_ShieldBash, AT(Act21_ShieldBash, owner, Shared_ActivityData, owner));
