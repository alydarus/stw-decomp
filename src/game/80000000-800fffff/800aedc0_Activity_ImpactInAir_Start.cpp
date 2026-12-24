/* Activity_ImpactInAir_Start @ 800aedc0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by Codex GPT-6.3 Astra) */
/* AnimId is inferred. GC 80173ef0..80173f10 and Xbox 0x10f89c..0x10f8a3 index the same 388
   labels at 8031c408 and 0x2bfb98. GC 800508a0, 800ad21c and 800afd54 dispatch on the word at +0x1ac.
   GC 8003b870..8003b8a0 clears 0x184 entries (ANIM_ID_COUNT). GC 8003b34c..8003b380 fills
   Skeleton + 0xc + 4*id until that same value ends the list.
   The inferred entry() lookup follows current_entry in 800abb38, current_clip in 801ccc68 and anim in 801ce1e4. */
/* In-air impact (Xbox 0x85880). GC 800af584 selects 0x9d or 0xa4, as at Xbox 0x859cc..0x859d5.
   GC 800af214..800af234 and Xbox 0x85a9e..0x85ab2 use the next clip's offset to adjust the goal height.
   GC 800af290 stores the selected id at +0x1ac. Ladder ids at 800af140..800af148 and Xbox 0x859f6..0x859fd.
   Xbox calls facing at 0x858ff (0x83ec0), mostly_up at 0x859eb (0x8ada0) and play_frames at 0x85b14 (0x64980).
   frame_time from anim_play.h preserves the separate multiply and subtract at 800af310..800af314.
   GC 800af2f0 adds a frame count. The shared play() instead adds a fixed two for any true loop flag.
   The byte tests materialize 0 or 1 at 800aee00..800aee80 and 800af13c..800af154.
   GC 800af0ec and 800af0f0 copy the wrapped angle twice. The addressed axis accounts for three stack
   stores at 800af118, 800af120 and 800af128 with no reload, as in 8015a5d4. See 8018e368 for set3, 801cc26c for yaw
   and 800b60c8 for bone_mtx. GC 800af178..800af180 uses the fallback matrix at 8038cc50.
   ORIGINAL READS UNSET w. GC 800af1bc stores f31 before assignment, 8001e728 reads that fourth float.
   The default velocity sets xyz only at 800af428..800af430 before 800af4dc stores f31. Xbox 0x85b8d
   calls the three-float constructor 0x1ad160 and 0x85c28 copies all four. Xbox copies a full ladder goal.
   GC 800aeef0..800aeef8 uses the double fn_802d1ea0 result. GC 800af378..800af384 passes a pointer to 801806ac.
   GC 800af510..800af53c passes owner and attacker in r3 (Xbox 0x85c60..0x85c78 sets ECX for each call).
   The two owner reads for the final flag groups are at 800af4e0 and 800af4fc. GC 800af25c..800af26c
   sets +0x1c4 on a change of yaw. Character and mass fields follow character_generated.h and battlestats_generated.h. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game/inl_shared.h"
#include "include/rot_y.h"
#include "match/G3/hnd.h"
#include "include/game_enums.h"
#include "include/anim_play.h"

namespace {
enum AnimId {
    ANIM_LADDER_GET_OFF_TOP_LEFT_LEG_UP = 0x124,
    ANIM_LADDER_GET_OFF_TOP_RIGHT_LEG_UP = 0x125,
    ANIM_ID_COUNT = 0x184
};


struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


struct AnimBlock {
    char p0[4];
    f32 float04;
};

struct AnimData {
    char p0[4];
    AnimBlock *block04;
};

struct Skeleton {
    char p0[4];
    int bone_count;
    char p8[4];
    AnimData *anim_data[ANIM_ID_COUNT];
    char p61c[8];
    u8 bone_map[0x23];

    AnimData *entry(AnimId id) const { return anim_data[id]; }
};


/* functions of this file on the shared Character */
struct CharacterFns : Character {
    u8 dead_not_b10() const
    {
        u8 r = 0;
        if (flags233.b1 && !flags233.b3)
            r = 1;
        return r;
    }
    bool getting_off_ladder() const
    {
        bool r = false;
        if (anim.clip_id == ANIM_LADDER_GET_OFF_TOP_LEFT_LEG_UP || anim.clip_id == ANIM_LADDER_GET_OFF_TOP_RIGHT_LEG_UP)
            r = true;
        return r;
    }
};

struct Act_800aedc0 {
    Bits8 flags0;
    char p1[3];
    Character *owner;
    char p8[0x10 - 8];
    int first_anim;
    int word14;
    char p18[0x20 - 0x18];
    u16 half20;
    char p22[2];
    int word24;
    u8 byte28;
    Bits8 flags29;
    char p2a[2];
    H fx;
};

extern "C" M44 D_8038cc50;

extern "C" {
double atan2(double, double);
f32 fabsf_ptr(f32 *);
void Activity_ImpactInAir_SetFirstAnim(int *first_anim, int back);
void SetMoveGoal__8ActivityFRC4Vec4(Act_800aedc0 *a, const V4 *goal);
void ActorAnimView_CaptureBlendPose(void *anim);
void MatrixBlock_StartClip(void *anim, void *anim2);
void *SoundTables_PickCharacterSound(Character *c, u32 kind);
void fn_801806ac(H *h, void *item);
void FxHandle_play(H *h, const V4 *pos);
void Character_RumbleLong(Character *c);
void Character_RumbleShort(Character *c);
}

#define TWO_PI 6.2831855f
#define PI 3.1415927f

static inline M44 *bone_mtx(Character *c, int v)
{
    s8 id;
    u8 k;
    if (c->anim.skeleton == 0)
        return &D_8038cc50;
    id = v;
    k = id;
    if (id < 0x23)
        k = c->anim.skeleton->bone_map[id];
    if (k >= c->anim.skeleton->bone_count)
        k = c->anim.skeleton->bone_map[0];
    return &c->anim.bone_matrices[k];
}

static inline void set3(V4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline u8 mostly_up(const V4 *up)
{
    f32 zz = up->z * up->z;
    f32 xx = up->x * up->x;
    f32 yy = up->y * up->y;
    return yy > xx + zz;
}

static inline void play_frames(Character *c, AnimId id, f32 start, f32 rate, int frames)
{
    if (c->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = start;
    c->anim.speed = rate;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    if (frames) {
        c->anim.flags.b0 = 1;
        c->anim.loop_start = c->anim.time;
        c->anim.loop_end_frame = c->anim.frame + frames;
        c->anim.loop_length = frame_time(c->anim.loop_end_frame) - c->anim.loop_start;
    } else {
        c->anim.flags.b0 = 0;
    }
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

static inline void set_yaw(Character *c, f32 yaw)
{
    if (c->yaw != yaw)
        c->yaw_changed = 1;
    c->yaw = yaw;
}

static inline f32 yaw_to(const Character *c, const V4 *p) { return atan2(p->x - c->pos.x, p->z - c->pos.z); }

static inline u8 facing(Act_800aedc0 *a, const V4 *from, f32 *ang)
{
    f32 d;
    if (from == 0) {
        *ang = a->owner->yaw;
        return 1;
    }
    *ang = yaw_to(a->owner, from);
    d = wrap(*ang - a->owner->yaw, TWO_PI);
    if (fabsf_ptr(&d) < 1.5707964f)
        return 1;
    return 0;
}

} // namespace

extern "C" void Start__20Activity_ImpactInAirFPC2V4P9CharacterPC2V4iii(Act_800aedc0 *a, const V4 *from, Character *attacker, const V4 *vel, u8 by_mass, u16 half20, int word24)
{
    V4 goal;
    V4 ground;
    V4 up;
    f32 ang;
    f32 yaw;
    f32 dir;
    V4 v;
    int step;
    int frames;
    u8 front;
    int back;
    u8 upright;

    a->flags0.b1 = 0;
    a->flags0.b4 = 0;
    a->flags0.b3 = 1;
    a->half20 = half20;
    a->word24 = word24;
    a->owner->flags236.b5 = 1;
    a->byte28 = 0;
    a->flags29.b1 = 0;
    if (((const CharacterFns *)a->owner)->dead_not_b10() && !a->owner->flags23a.b0)
        a->flags29.b2 = 1;
    else
        a->flags29.b2 = 0;
    frames = 2;
    front = facing(a, from, &ang);
    if (front) {
        back = 0;
        yaw = wrap(ang, TWO_PI);
        dir = wrap(ang + PI, TWO_PI);
    } else {
        back = 1;
        f32 r = wrap(ang + PI, TWO_PI);
        yaw = r;
        dir = r;
    }
    Activity_ImpactInAir_SetFirstAnim(&a->first_anim, back);
    {
        Character *c = a->owner;
        V4 *axis = &up;
        set3(axis, c->anim.bone_matrices->m[0][2], c->anim.bone_matrices->m[1][2], c->anim.bone_matrices->m[2][2]);
        upright = mostly_up(axis);
        if (((const CharacterFns *)c)->getting_off_ladder()) {
            a->word14 = 1;
            step = 1;
            M44 *m = bone_mtx(a->owner, 0);
            goal = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
            SetMoveGoal__8ActivityFRC4Vec4(a, &goal);
            a->owner->anim.height = 0.0f;
        } else if (upright) {
            a->word14 = 1;
            step = 1;
            ground = a->owner->pos;
            ground.y -= a->owner->anim.skeleton->entry((AnimId)(a->first_anim + step))->block04->float04;
            SetMoveGoal__8ActivityFRC4Vec4(a, &ground);
            frames = 0;
        } else {
            a->word14 = 0;
            step = 0;
        }
    }
    set_yaw(a->owner, yaw);
    play_frames(a->owner, (AnimId)(step + a->first_anim), 0.0f, 1.0f, frames);
    if (vel) {
        v = *vel;
        if (v.z >= 10.0f) {
            if (!a->fx.def)
                fn_801806ac(&a->fx, SoundTables_PickCharacterSound(a->owner, 0x12));
            if (!a->fx.valid() && a->fx.def)
                FxHandle_play(&a->fx, &a->owner->pos);
        }
    } else {
        v = V4(0.0f, 6.0f, 10.0f);
    }
    if (by_mass) {
        BattleStats *stats = a->owner->health.stats;
        v.z = 160.0f * v.z * stats->inv_mass;
        if (v.z < 8.5f)
            v.z = 8.5f;
        if (v.z > 10.0f && !a->flags29.b2)
            v.z = 10.0f;
        if (stats->mass > 160.0f)
            v.y = 160.0f * v.y * stats->inv_mass;
    }
    rot_y(v, dir);
    a->owner->vel = v;
    Character *c = a->owner;
    c->flags233.b6 = 0;
    c->flags233.b7 = 1;
    c = a->owner;
    c->flags234.b0 = 1;
    c->hang_time = 0;
    if (a->owner->char_type == CT_THE_SPARTAN)
        Character_RumbleLong(a->owner);
    if (attacker && attacker->char_type == CT_THE_SPARTAN)
        Character_RumbleShort(attacker);
}
