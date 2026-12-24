/* 800b14d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_ArrowOnGroundFP9CharacterP1Q */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct M18c { char p[8]; f32 zx; char pc[0xc]; f32 zy; char p1c[0xc]; f32 zz; };
struct Q { char p[6]; u16 uid; char p8[0xc4 - 8]; int char_type; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
struct Character; extern "C" void Character_RumbleLong(Character *);
extern "C" void Character_RumbleShort(void *);
struct Character {
    char p0[0xc4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x18c - 0xe0];
    M18c *bone_matrices; char p190[0x194 - 0x190];
    int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_loop_start; f32 anim_loop_duration; int anim_loop_end_frame; int anim_id;
    u8 k0 : 1; u8 k1 : 1; u8 k2 : 1; u8 k3 : 1; u8 k4 : 1; u8 k5 : 1; u8 k6 : 1; u8 k7 : 1;
    char p1b1[0x234 - 0x1b1];
    u8 m0 : 1; u8 m1 : 1; u8 m2 : 1; u8 m3 : 1; u8 m4 : 1; u8 m5 : 1; u8 m6 : 1; u8 m7 : 1;
    char p235;
    u8 n0 : 1; u8 n1 : 1; u8 n2 : 1; u8 n3 : 1; u8 n4 : 1; u8 n5 : 1; u8 n6 : 1; u8 n7 : 1;
    char p237[0x308 - 0x237];
    u8 r0 : 1; u8 r1 : 1; u8 r2 : 1; u8 r3 : 1; u8 r4 : 1; u8 r5 : 1; u8 r6 : 1; u8 r7 : 1;
    char p309[3];
    u8 q0 : 1; u8 q1 : 1; u8 q2 : 1; u8 q3 : 1; u8 q4 : 1; u8 q5 : 1; u8 q6 : 1; u8 q7 : 1;
    void start(int id, f32 d) {
        if (k0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = id;
        anim_time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(anim_time / 0.05f);
        k0 = 1;
        anim_loop_start = anim_time;
        anim_loop_end_frame = anim_frame + 2;
        f32 tt = 0.05f * (f32)anim_loop_end_frame;
        anim_loop_duration = tt - anim_loop_start;
        MatrixBlock_StartClip(anim, anim);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual ~Base_80311958(); virtual void v0();
    Base_80311958(Character *o, int k) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(k) {}
};
struct ImpactBase : Base_80311958 { virtual ~ImpactBase();
    virtual void v0();
    ImpactBase(Character *o) : Base_80311958(o, 0x44) { o->q0 = 1; o->r2 = 0; }
};
struct Activity_ArrowOnGround : ImpactBase { virtual ~Activity_ArrowOnGround();
    Q *x10; int x14;
    u8 c0 : 1; u8 c1 : 1;
    virtual void v0();
    Activity_ArrowOnGround(Character *o, Q *q);
};
Activity_ArrowOnGround::Activity_ArrowOnGround(Character *o, Q *q) : ImpactBase(o), x10(0) {
    x10 = q;
    if (q) x14 = q->uid;
    f1 = 0;
    c0 = 0;
    M18c *m = o->bone_matrices;
    V3 vv(m->zx, m->zy, m->zz); V3 *v = &vv;
    if (v->y > 0.0f) {
        o->start(0xb4, 0.0f);
    } else {
        o->start(0xb5, 0.0f);
    }
    o->n2 = 0;
    o->m1 = 1;
    if (o->char_type == 0) Character_RumbleLong(o);
    if (x10 && x10->char_type == 0) Character_RumbleShort(x10);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, uid, Shared_Character, uid) && AT(Q, char_type, Shared_Character, char_type));
SAME_LAYOUT(Character, AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) &&
    AT(Character, anim_loop_start, Shared_Character, anim.loop_start) && AT(Character, anim_loop_duration, Shared_Character, anim.loop_length) && AT(Character, anim_loop_end_frame, Shared_Character, anim.loop_end_frame) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id) && AFTER(Character, anim_id, Shared_Character, anim.flags) && AFTER(Character, p1b1, Shared_Character, flags234) &&
    AT(Character, p235, Shared_Character, flags235) && AFTER(Character, p235, Shared_Character, flags236) && AFTER(Character, p237, Shared_Character, flags308) &&
    AFTER(Character, p309, Shared_Character, state30c));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, owner, Shared_ActivityData, owner) && AT(Base_80311958, id, Shared_ActivityData, id));
