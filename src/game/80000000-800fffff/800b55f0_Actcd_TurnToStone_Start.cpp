/* 800b55f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__17Actcd_TurnToStoneFUcUc */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; hang_time as in 800431b0. */
//CPP
#include "match/ctx.h"

// Starts the follow-up animation after 0xdf..0xe5, otherwise stops the looping one.
// All three parts of the matrix column are stored at 800b566c..800b5674 although only its y is tested.
typedef float f32;
typedef unsigned char u8;
struct V4 {
f32 x, y, z, w;
V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3(const V3 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct BF {
u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
};
struct M {
    f32 m[3][4];
    V3 Column(int i) const { return V3(m[0][i], m[1][i], m[2][i]); }
};
struct B {
    char p0[0x24];
V4 vel;
char p34[0x44 - 0x34];
u8 gravity_enabled;
char p45[0x50 - 0x45];
f32 yaw;
    char p54[0xe0 - 0x54];
int anim;
    char pe4[0x18c - 0xe4];
M *bone_matrices;
char p190[4];
int anim_frame;
f32 anim_time, anim_rate, anim_loop_start, anim_loop_duration;
int anim_loop_end_frame, anim_id;
BF anim_flags;
    char p1b1[0x233 - 0x1b1];
BF flags233;
BF flags234;
char p235;
BF flags236;
char p237[0x240 - 0x237];
u8 hang_time;
};
struct S {
BF flags;
char p1[3];
B *owner;
char p8[8];
int stage;
};
extern "C" {
extern const f32 sda2_m6ab4;
extern const f32 sda2_m6aa4 = 0.05f;
extern const f32 sda2_m6ac0 = 1.0f;
void ActorAnimView_CaptureBlendPose(int *);
void MatrixBlock_StartClip(int *, int *);
u8 IsBodyAboveGround__17Actcd_TurnToStoneFv(S *);
double cos(double);
double sin(double);
}
static inline f32 FrameT(int n) {
    return sda2_m6aa4 * (f32)n;
}
static inline void SetAnim(B *b, int id, f32 speed, int loop, f32 start) {
    if (b->anim_flags.a) ActorAnimView_CaptureBlendPose(&b->anim);
    b->anim_id = id;
    b->anim_time = speed;
    b->anim_rate = start;
    b->anim_frame = (int)(b->anim_time / sda2_m6aa4);
    b->anim_flags.a = loop;
    if (loop) {
        b->anim_loop_start = b->anim_time;
        b->anim_loop_end_frame = b->anim_frame + 2;
        b->anim_loop_duration = FrameT(b->anim_loop_end_frame) - b->anim_loop_start;
    }
    MatrixBlock_StartClip(&b->anim, &b->anim);
}
extern "C" void Start__17Actcd_TurnToStoneFUcUc(S *s, u8 a, u8 c) {
    f32 yaw, cs, speed;
    B *b = s->owner;
    if (b->anim_id >= 0xdf && b->anim_id <= 0xe5) {
        b->flags234.a = 1;
        b->hang_time = 0;
        b = s->owner;
        if (b->bone_matrices->Column(2).y > 0.0f) {
            SetAnim(b, 0x9e, sda2_m6ab4, 1, sda2_m6ac0);
        } else {
            SetAnim(b, 0xa5, sda2_m6ab4, 1, sda2_m6ac0);
        }
        s->stage = 0;
        s->owner->flags233.h = 1;
        s->owner->gravity_enabled = 1;
        s->owner->vel = V4(0.0f, 0.0f, 0.0f);   /* ORIGINAL READS UNSET VALUE: w is never set (DOL stfs f31 0x30(r3)) */
        s->owner->flags236.f = 0;
        s->owner->flags236.c = 1;
    } else {
        b->flags236.c = 1;
        s->owner->flags236.f = 1;
        if (a) {
            b = s->owner;
            b->flags234.a = 1;
            b->hang_time = 0;
            s->stage = 0;
            b = s->owner;
            SetAnim(b, b->anim_id, b->anim_time, 0, sda2_m6ab4);
            if (!c) {
                yaw = s->owner->yaw;
                cs = cos(yaw);
                f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to x24.w (DOL stfs f29 0x30(r3)) */
                f32 sn = sin(yaw);
                V4 off(0.0f, 0.0f, -5.0f);
                s->owner->vel = V4(off.x * cs + off.z * sn, off.y, off.x * -sn + off.z * cs, w);
            }
            s->owner->flags233.h = 1;
            s->owner->gravity_enabled = 1;
        } else if (IsBodyAboveGround__17Actcd_TurnToStoneFv(s)) {
            s->stage = 1;
            b = s->owner;
            b->flags233.g = 1;
            b->flags233.h = 0;
        } else {
            B *p = s->owner;
            speed = p->anim_time;
            SetAnim(p, p->anim_id, speed, 0, sda2_m6ab4);
            b = s->owner;
            b->flags233.g = 1;
            b->flags233.h = 0;
            s->stage = 2;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(B, AT(B, vel, Shared_Character, vel) && AT(B, gravity_enabled, Shared_Character, gravity_enabled) && AT(B, yaw, Shared_Character, yaw) &&
    AT(B, anim, Shared_Character, anim) && AT(B, bone_matrices, Shared_Character, anim.bone_matrices) && AT(B, anim_frame, Shared_Character, anim.frame) &&
    AT(B, anim_time, Shared_Character, anim.time) && AT(B, anim_rate, Shared_Character, anim.speed) && AT(B, anim_loop_start, Shared_Character, anim.loop_start) &&
    AT(B, anim_loop_duration, Shared_Character, anim.loop_length) && AT(B, anim_loop_end_frame, Shared_Character, anim.loop_end_frame) && AT(B, anim_id, Shared_Character, anim.clip_id) &&
    AT(B, anim_flags, Shared_Character, anim.flags) && AT(B, flags233, Shared_Character, flags233) && AT(B, flags234, Shared_Character, flags234) &&
    AT(B, p235, Shared_Character, flags235) && AT(B, flags236, Shared_Character, flags236) && AT(B, hang_time, Shared_Character, hang_time));
SAME_LAYOUT(S, AT(S, flags, Shared_ActivityData, flags) && AT(S, owner, Shared_ActivityData, owner));
