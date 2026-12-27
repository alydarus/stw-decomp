/* 8009a1b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act90_KilledToStone_Update */
/* Field names: landed: the pelvis is less than 0.6 above the ground; frozen: the animation was stopped (speed 0) */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h; ground as in
 * 800431b0. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Update of an activity: with the ground flag (x233.b0) set it waits until the actor is at ground height x224; without
 * it, it ends when bones 3 and 15 are both 0.3 above x224, or when sda_m7708 is closer than 1.0. SetAnim is the method of
 * the exact 800ad180, inlined. Names are guesses. */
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
struct Character;
extern "C" {
extern Clock D_80360434;
extern M44 D_8038b59c;
extern Character *sda_m7708;
void Tactics_NotifyAttackAllowed(void *, int, int);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Character_FinishDeath(Character *);
u8 Character_TakeSimpleDamage(Character *, int, void *);
f32 fabsf_ptr(const f32 *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
/* functions of this file on the shared Character */
struct Actor : Character {
    const M44 &BoneMatrix(int id) const
    {
        if (anim.skeleton == 0) return D_8038b59c;
        u8 k = anim.skeleton->map[id];
        if (k >= anim.skeleton->bones) k = anim.skeleton->map[0];
        return anim.bone_matrices[k];
    }
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = start;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        if (loop) {
            anim.loop_start = anim.time;
            anim.loop_end_frame = anim.frame + 2;
            anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct O {
    ActivityData base; char p10[0x18 - 0x10];
    f32 timer;
    char p1c[4];
    u8 landed;
    u8 frozen;
};
extern "C" void Update__19Act90_KilledToStoneFv(O *o);
void Update__19Act90_KilledToStoneFv(O *o)
{
    if (o->timer <= 0.0f) {
        Tactics_NotifyAttackAllowed(&o->base.owner->health, 1, 1);
        o->timer = 2.0f;
    } else {
        o->timer -= D_80360434.dt;
    }
    Character *e = o->base.owner;
    if (e->flags233.b7) {
        if (e->pos.y - e->ground_y <= 0.0f) {
            e->flags233.b6 = 1;
            e->flags233.b7 = 0;
            o->base.owner->flags234.b0 = 0;
            Character *a = o->base.owner;
            if (a->char_type == 0) {
                ((Actor *)a)->SetAnim(a->anim.clip_id, a->anim.time, 0.0f, 0);
                Character_FinishDeath(o->base.owner);
            } else {
                Character_TakeSimpleDamage(a, 0, 0);
            }
        }
    } else {
        if (o->frozen == 0) {
            if (o->landed == 0) {
                f32 d = ((const Actor *)o->base.owner)->BoneMatrix(6).m[1][3] - o->base.owner->ground_y;
                if (fabsf_ptr(&d) < 0.6f) {
                    o->landed = 1;
                    o->base.owner->flags234.b1 = 1;
                }
            }
            f32 h, k, g;
            h = ((const Actor *)o->base.owner)->BoneMatrix(3).m[1][3];
            k = ((const Actor *)o->base.owner)->BoneMatrix(0xf).m[1][3];
            g = o->base.owner->ground_y;
            g = 0.3f + g;
            if (h > g && k > g) Character_TakeSimpleDamage(o->base.owner, 0, 0);
        }
        if (o->frozen == 0) {
            o->frozen = 1;
            o->base.owner->anim.speed = 0.0f;
            if (o->base.owner->char_type == 0) Character_FinishDeath(o->base.owner);
        }
        if (o->landed) {
            Character *p = sda_m7708;
            if (DistSq((*(V3 *)&o->base.owner->pos), (*(V3 *)&p->pos)) < 1.0f) Character_TakeSimpleDamage(o->base.owner, 0, sda_m7708);
        }
    }
}
