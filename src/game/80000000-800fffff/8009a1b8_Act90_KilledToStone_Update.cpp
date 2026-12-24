/* 8009a1b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act90_KilledToStone_Update */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h; ground as in
 * 800431b0. */
//CPP
#include "match/ctx.h"

/* Update of an activity: with the ground flag (x233.b0) set it waits until the actor is at ground height x224; without
 * it, it ends when bones 3 and 15 are both 0.3 above x224, or when sda_m7708 is closer than 1.0. SetAnim is the method of
 * the exact 800ad180, inlined. Names are guesses. */
struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};
struct V3 {
    f32 x, y, z;
};
static inline f32 Sq(f32 v) { v *= v; return v; }
static inline f32 DistSq(const V3 &a, const V3 &b)
{
    f32 dx = b.x - a.x;
    f32 dz = b.z - a.z;
    f32 dy = b.y - a.y;
    f32 xx = Sq(dx);
    f32 zz = Sq(dz);
    return dy * dy + xx + zz;
}
struct Matrix {
    f32 m[4][4];
};
struct Skeleton {
    int x0;
    int bones;
    char p8[0x624 - 8];
    u8 map[0x23];
};
struct Clock {
    f32 t;
    f32 dt;
    char p8[0x10];
};
struct Actor;
struct Other {
    char p0[0x14];
    V3 pos;
};
extern "C" {
extern Clock D_80360434;
extern Matrix D_8038b59c;
extern Other *sda_m7708;
void Tactics_PostNote40000(void *, int, int);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void fn_80046ad0(Actor *);
u8 Character_TakeSimpleDamage(Actor *, int, void *);
f32 fabsf_ptr(const f32 *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Actor {
    char p0[0x14];
    V3 pos;
    char p20[0xc4 - 0x20];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char stream[0x188 - 0xe0];
    Skeleton *skeleton;
    Matrix *matrix;
    char p190[0x194 - 0x190];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_loop_start;
    f32 anim_loop_duration;
    int anim_loop_end_frame;
    int anim;
    Flags anim_flags;
    char p1b1[0x224 - 0x1b1];
    f32 ground;
    char p228[0x233 - 0x228];
    Flags flags233;
    Flags flags234;
    char p235[0x310 - 0x235];
    char x310[4];
    const Matrix &BoneMatrix(int id) const
    {
        if (skeleton == 0) return D_8038b59c;
        u8 k = skeleton->map[id];
        if (k >= skeleton->bones) k = skeleton->map[0];
        return matrix[k];
    }
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim_flags.b7) ActorAnimView_CaptureBlendPose(stream);
        anim = id;
        anim_time = start;
        anim_rate = speed;
        anim_frame = (int)(anim_time / 0.05f);
        anim_flags.b7 = loop;
        if (loop) {
            anim_loop_start = anim_time;
            anim_loop_end_frame = anim_frame + 2;
            anim_loop_duration = FrameTime(anim_loop_end_frame) - anim_loop_start;
        }
        MatrixBlock_StartClip(stream, stream);
    }
};
struct O {
    char p0[4];
    Actor *actor;
    char p8[0x18 - 8];
    f32 timer;
    char p1c[4];
    u8 x20;
    u8 x21;
};
extern "C" void Act90_KilledToStone_Update(O *o);
void Act90_KilledToStone_Update(O *o)
{
    if (o->timer <= 0.0f) {
        Tactics_PostNote40000(o->actor->x310, 1, 1);
        o->timer = 2.0f;
    } else {
        o->timer -= D_80360434.dt;
    }
    Actor *e = o->actor;
    if (e->flags233.b0) {
        if (e->pos.y - e->ground <= 0.0f) {
            e->flags233.b1 = 1;
            e->flags233.b0 = 0;
            o->actor->flags234.b7 = 0;
            Actor *a = o->actor;
            if (a->char_type == 0) {
                a->SetAnim(a->anim, a->anim_time, 0.0f, 0);
                fn_80046ad0(o->actor);
            } else {
                Character_TakeSimpleDamage(a, 0, 0);
            }
        }
    } else {
        if (o->x21 == 0) {
            if (o->x20 == 0) {
                f32 d = o->actor->BoneMatrix(6).m[1][3] - o->actor->ground;
                if (fabsf_ptr(&d) < 0.6f) {
                    o->x20 = 1;
                    o->actor->flags234.b6 = 1;
                }
            }
            f32 h, k, g;
            h = o->actor->BoneMatrix(3).m[1][3];
            k = o->actor->BoneMatrix(0xf).m[1][3];
            g = o->actor->ground;
            g = 0.3f + g;
            if (h > g && k > g) Character_TakeSimpleDamage(o->actor, 0, 0);
        }
        if (o->x21 == 0) {
            o->x21 = 1;
            o->actor->anim_rate = 0.0f;
            if (o->actor->char_type == 0) fn_80046ad0(o->actor);
        }
        if (o->x20) {
            Other *p = sda_m7708;
            if (DistSq(o->actor->pos, p->pos) < 1.0f) Character_TakeSimpleDamage(o->actor, 0, sda_m7708);
        }
    }
}
