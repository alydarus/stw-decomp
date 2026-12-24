/* Activity_ImpactAnim_Start @ 800ac5b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 800acb4c/58 and Xbox 1ada20 rotate the clip offset in place. GC 800ac928..98c wraps the forward heading.
 * 800acb9c stores f31 to anchor.w without a local definition. Types other than 0, 1, 2, 3 and 6 can
 * reach 800aca40 with r31 (the animation ID) unset. The original does not supply a default animation.
 * 8003b890..a0 clears 0x184 clip pointers. Both calls at 800aca3c/cac8 receive the player at actor+0xe0.
 * 800ac868 targets 800acd0c. Both 800acd0c and 800e2d24 are catalogued as s1, and the published signature gives NextImpactLevel1Anim. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"


struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z) {}
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    void rotY(f32 a)
    {
        const f32 initial_x = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = initial_x * -s + z * c;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"


struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[0x184];
};



struct Pair {
    u8 z0 : 1, b1 : 1, b2 : 1, inside : 1, z4 : 4;
    char p1[3];
    Character *actor;
    char p8[8];
    V4 anchor;
    u8 front : 1, c1 : 1, c2 : 1, cancel : 1, c4 : 4;
    char p21[7];
    u16 type;
    u16 handle;
    u8 side;
    char p2d[3];
    Character *target;
    int target_uid;
    int damage;
};

extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
f64 atan2(f64, f64);
f64 cos(f64);
f64 sin(f64);
f32 fabsf_ptr(f32 *);
int NextImpactLevel3Anim(Pair *, u8);
int NextImpactLevel2Anim(Pair *, u8);
int NextImpactLevel1Anim(Pair *, u8);
void Character_RumbleLong(Character *);
void Character_RumbleShort(Character *);
void Activity_ImpactAnim_StartPush(Pair *, f32);
}

static inline f32 frame_time(int n)
{
    return 0.05f * (f32)n;
}

static inline void play(Character *a, int id, f32 spd, u8 loop)
{
    if (a->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = spd;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = frame_time(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}

extern "C" void Start__19Activity_ImpactAnimFP2V4P9CharacterUsPfii(Pair *p, const V3 *pos, Character *tgt, u8 flags, const f32 *dir, u16 handle, int arg)
{
    f32 spd;
    f32 ang;
    u8 front;
    int id;
    u8 turn;

    p->inside = 1;
    if (p->actor->char_type == 0xe || p->actor->char_type == 0xf || p->actor->char_type == 0x4e || p->actor->char_type == 0x37)
        p->inside = 0;
    p->b1 = 0;
    spd = 1.0f;
    p->type = flags & 0xf;
    p->side = flags & 0xc0;
    p->handle = handle;
    p->target = tgt;
    if (tgt)
        p->target_uid = tgt->uid;
    p->damage = arg;
    p->actor->flags236.b5 = front = 1;
    if (!pos) {
        ang = p->actor->yaw;
    } else {
        f32 d;
        f32 a = atan2(pos->x - p->actor->pos.x, pos->z - p->actor->pos.z);
        ang = a;
        d = wrap(a - p->actor->yaw, 6.2831855f);
        if (fabsf_ptr(&d) < 1.5707964f)
            front = 1;
        else
            front = 0;
    }
    p->front = front;
    turn = 1;
    p->cancel = 0;
    switch (p->type) {
    case 3:
        id = NextImpactLevel3Anim(p, p->front);
        if (p->actor->char_type == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->char_type == 0)
            Character_RumbleLong(tgt);
        break;
    case 2:
        id = NextImpactLevel2Anim(p, p->front);
        if (p->actor->char_type == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->char_type == 0)
            Character_RumbleShort(tgt);
        break;
    case 1:
        turn = 0;
        id = NextImpactLevel1Anim(p, p->front);
        if (p->actor->char_type == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->char_type == 0)
            Character_RumbleShort(tgt);
        break;
    case 0:
        turn = 0;
        spd = 2.0f;
        id = 0x7f;
        if (p->actor->char_type == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->char_type == 0)
            Character_RumbleShort(tgt);
        break;
    case 6:
        id = 0xad;
        if (p->actor->char_type == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->char_type == 0)
            Character_RumbleShort(tgt);
        break;
    }
    if (p->front)
        ang -= 6.2831855f * (f32)rndi(ang / 6.2831855f);
    else
        ang = wrap(3.1415927f + ang, 6.2831855f);
    if (turn) {
        Character *a = p->actor;
        if (a->yaw != ang)
            a->yaw_changed = 1;
        a->yaw = ang;
    }
    play(p->actor, id, spd, 1);
    if (p->cancel) {
        p->type &= ~0xc0;
        p->side = 0;
    } else if (dir) {
        Activity_ImpactAnim_StartPush(p, *dir);
    } else {
        AnimClip *c;
        p->c1 = 0;
        p->c2 = 1;
        c = p->actor->anim.skeleton->anim_data[p->actor->anim.clip_id];
        V4 offset(*(const V4 *)&c->travel);
        offset.rotY(ang);
        V4 v;
        v = p->actor->pos + offset;
        p->anchor = v;
    }
}
