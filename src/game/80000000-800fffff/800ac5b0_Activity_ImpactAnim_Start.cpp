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

struct V3 { f32 x, y, z; };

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

struct Clip {
    char p0[0x14];
    V4 off;
};

struct ClipSet {
    char p0[0xc];
    Clip *clip[0x184];
};

struct AnimCtl {
    char p0[0xa8];
    ClipSet *clips;
    char pac[8];
    int frame;
    f32 time;
    f32 speed;
    f32 loop_time;
    f32 loop_len;
    int loop_frame;
    int anim_id;
    u8 looping : 1, l1 : 7;
};

struct Actor {
    char p0[6];
    u16 uid;
    char p8[0x14 - 8];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 heading;
    char p54[0xc4 - 0x54];
    int kind;
    char pc8[0xe0 - 0xc8];
    AnimCtl anim;
    char p1b4[0x1c4 - 0x1b4];
    u8 turned;
    char p1c5[0x236 - 0x1c5];
    u8 q0 : 2, f5 : 1, q3 : 2, paired : 1, q6 : 2;
};

struct Pair {
    u8 z0 : 1, b1 : 1, b2 : 1, inside : 1, z4 : 4;
    char p1[3];
    Actor *actor;
    char p8[8];
    V4 anchor;
    u8 front : 1, c1 : 1, c2 : 1, cancel : 1, c4 : 4;
    char p21[7];
    u16 type;
    u16 handle;
    u8 side;
    char p2d[3];
    Actor *target;
    int target_uid;
    int x38;
};

extern "C" {
void ActorAnimView_CaptureBlendPose(AnimCtl *);
void MatrixBlock_StartClip(AnimCtl *, AnimCtl *);
f64 atan2(f64, f64);
f64 cos(f64);
f64 sin(f64);
f32 fabsf_ptr(f32 *);
int NextImpactLevel3Anim(Pair *, u8);
int NextImpactLevel2Anim(Pair *, u8);
int NextImpactLevel1Anim(Pair *, u8);
void Character_RumbleLong(Actor *);
void Character_RumbleShort(Actor *);
void Activity_ImpactAnim_StartPush(Pair *, f32);
}

static inline f32 frame_time(int n)
{
    return 0.05f * (f32)n;
}

static inline void play(Actor *a, int id, f32 spd, u8 loop)
{
    if (a->anim.looping)
        ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.anim_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = spd;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.looping = loop;
    if (loop) {
        a->anim.loop_time = a->anim.time;
        a->anim.loop_frame = a->anim.frame + 2;
        a->anim.loop_len = frame_time(a->anim.loop_frame) - a->anim.loop_time;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}

extern "C" void Activity_ImpactAnim_Start(Pair *p, const V3 *pos, Actor *tgt, u8 flags, const f32 *dir, u16 handle, int arg)
{
    f32 spd;
    f32 ang;
    u8 front;
    int id;
    u8 turn;

    p->inside = 1;
    if (p->actor->kind == 0xe || p->actor->kind == 0xf || p->actor->kind == 0x4e || p->actor->kind == 0x37)
        p->inside = 0;
    p->b1 = 0;
    spd = 1.0f;
    p->type = flags & 0xf;
    p->side = flags & 0xc0;
    p->handle = handle;
    p->target = tgt;
    if (tgt)
        p->target_uid = tgt->uid;
    p->x38 = arg;
    p->actor->paired = front = 1;
    if (!pos) {
        ang = p->actor->heading;
    } else {
        f32 d;
        f32 a = atan2(pos->x - p->actor->pos.x, pos->z - p->actor->pos.z);
        ang = a;
        d = wrap(a - p->actor->heading, 6.2831855f);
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
        if (p->actor->kind == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->kind == 0)
            Character_RumbleLong(tgt);
        break;
    case 2:
        id = NextImpactLevel2Anim(p, p->front);
        if (p->actor->kind == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->kind == 0)
            Character_RumbleShort(tgt);
        break;
    case 1:
        turn = 0;
        id = NextImpactLevel1Anim(p, p->front);
        if (p->actor->kind == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->kind == 0)
            Character_RumbleShort(tgt);
        break;
    case 0:
        turn = 0;
        spd = 2.0f;
        id = 0x7f;
        if (p->actor->kind == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->kind == 0)
            Character_RumbleShort(tgt);
        break;
    case 6:
        id = 0xad;
        if (p->actor->kind == 0)
            Character_RumbleLong(p->actor);
        if (tgt && tgt->kind == 0)
            Character_RumbleShort(tgt);
        break;
    }
    if (p->front)
        ang -= 6.2831855f * (f32)rndi(ang / 6.2831855f);
    else
        ang = wrap(3.1415927f + ang, 6.2831855f);
    if (turn) {
        Actor *a = p->actor;
        if (a->heading != ang)
            a->turned = 1;
        a->heading = ang;
    }
    play(p->actor, id, spd, 1);
    if (p->cancel) {
        p->type &= ~0xc0;
        p->side = 0;
    } else if (dir) {
        Activity_ImpactAnim_StartPush(p, *dir);
    } else {
        Clip *c;
        p->c1 = 0;
        p->c2 = 1;
        c = p->actor->anim.clips->clip[p->actor->anim.anim_id];
        V4 off(c->off);
        off.rotY(ang);
        V4 v;
        v = p->actor->pos + off;
        p->anchor = v;
    }
}
