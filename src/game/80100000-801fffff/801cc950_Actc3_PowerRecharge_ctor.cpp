/* 801cc950 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Actc3_PowerRechargeFP9CharacterP1QUc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the entity uid as in character_generated.h; the character fields are named as in character_generated.h and
   health_generated.h; owner and id of the activity as in gc_types.h; owner, id and target of the activity as in
   gc_types.h and 801c9b90. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct M33c { char p[0x30]; u8 x30h : 1; u8 format : 7; u8 event_frame; };
struct M188 { char p[0x33c]; M33c *clip_cc; };
struct Q { char p[6]; u16 uid; };
struct Character;
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
struct Character {
    char p0[0xc4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x188 - 0xe0];
    M188 *skeleton; char p18c[0x194 - 0x18c];
    int anim_frame; f32 time; f32 anim_rate; f32 loop_start; f32 anim_frame_err; int loop_end_frame; int anim_id;
    u8 k0 : 1; u8 k1 : 1; u8 k2 : 1; u8 k3 : 1; u8 k4 : 1; u8 k5 : 1; u8 k6 : 1; u8 k7 : 1;
    char p1b1[0x233 - 0x1b1];
    u8 m0 : 1; u8 m1 : 1; u8 m2 : 1; u8 m3 : 1; u8 m4 : 1; u8 m5 : 1; u8 m6 : 1; u8 m7 : 1;
    char p234[2];
    u8 n0 : 1; u8 n1 : 1; u8 n2 : 1; u8 n3 : 1; u8 n4 : 1; u8 n5 : 1; u8 n6 : 1; u8 n7 : 1;
    char p237[0x30c - 0x237];
    u8 q0 : 1; u8 q1 : 1; u8 q2 : 1; u8 q3 : 1; u8 q4 : 1; u8 q5 : 1; u8 q6 : 1; u8 q7 : 1;
    void start(f32 d) {
        if (k0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = 0xcc;
        time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(time / 0.05f);
        k0 = 1;
        loop_start = time;
        loop_end_frame = anim_frame + 2;
        f32 tt = 0.05f * (f32)loop_end_frame;
        anim_frame_err = tt - loop_start;
        MatrixBlock_StartClip(anim, anim);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void v0();
    Base_80311958(Character *o, int k) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(k) {}
};
struct Actc3_PowerRecharge : Base_80311958 {
    Q *target; int target_uid; u8 x18;
    virtual void v0();
    Actc3_PowerRecharge(Character *o, Q *q, u8 c);
};
Actc3_PowerRecharge::Actc3_PowerRecharge(Character *o, Q *q, u8 c) : Base_80311958(o, 0xc3), target(0) {
    o->q6 = 1;
    f2 = 0;
    f1 = 0;
    o->n2 = 1;
    o->n5 = 1;
    o->m6 = 0;
    o->m7 = 0;
    target = q;
    if (q) {
        target_uid = q->uid;
    }
    if (o->anim_id != 0xcc) {
        M33c *m = o->skeleton->clip_cc;
        if (m->format == 3 && o->char_type == 0x10) {
            o->start(0.05f * (f32)m->event_frame);
        } else {
            o->start(0.0f);
        }
    }
    x18 = c;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, uid, Shared_Character, uid));
SAME_LAYOUT(Character, AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) &&
    AT(Character, loop_start, Shared_Character, anim.loop_start) && AT(Character, anim_frame_err, Shared_Character, anim.loop_length) && AT(Character, loop_end_frame, Shared_Character, anim.loop_end_frame) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id) && AFTER(Character, anim_id, Shared_Character, anim.flags) && AFTER(Character, p1b1, Shared_Character, flags233) &&
    AFTER(Character, p234, Shared_Character, flags236) && AFTER(Character, p237, Shared_Character, state30c));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, owner, Shared_ActivityData, owner) && AT(Base_80311958, id, Shared_ActivityData, id));
